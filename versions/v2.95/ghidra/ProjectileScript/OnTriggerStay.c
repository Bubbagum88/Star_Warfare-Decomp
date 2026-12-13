// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProjectileScript__OnTriggerStay (ProjectileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xc3a44

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::OnTriggerStay
               (ProjectileScript *__this,UnityEngine_Collider *other,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_06;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  char cVar13;
  bool bVar14;
  short sVar15;
  undefined4 uVar16;
  GameApp *pGVar17;
  GameWorld *pGVar18;
  System_String *pSVar19;
  LocalPlayer *pLVar20;
  int iVar21;
  float extraout_r0;
  UnityEngine_Transform *pUVar22;
  int iVar23;
  RemotePlayer *pRVar24;
  GameMode *pGVar25;
  GameWorld *pGVar26;
  CMIGift *pCVar27;
  float extraout_r0_00;
  NetworkManager *pNVar28;
  float extraout_r0_01;
  PlayerHitItemRequest *__this_07;
  CMIGift *extraout_r0_02;
  UnityEngine_GameObject *pUVar29;
  ProjectileScript *pPVar30;
  void *pvVar31;
  DamageProperty *pDVar32;
  ProjectileScript *pPVar33;
  ProjectileScript *extraout_r0_03;
  uint uVar34;
  float extraout_r0_04;
  UnityEngine_Collider *pUVar35;
  UnityEngine_GameObject *__this_08;
  UnityEngine_Component *__this_09;
  float extraout_r0_05;
  AudioManager *__this_10;
  float extraout_r0_06;
  float extraout_r0_07;
  void *method_00;
  void *pvVar36;
  void *method_01;
  ProjectileScript *__this_11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  UnityEngine_Vector3 *pUVar37;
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
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  void *extraout_r3_08;
  PlayerHitPlayerRequest *pPVar38;
  PenerateHitInfo *pPVar39;
  PenerateHitInfo *__this_12;
  Enemy *__this_13;
  Enemy *pEVar40;
  undefined4 *puVar41;
  ProjectileScript *__this_14;
  ProjectileScript *unaff_r8;
  DamageProperty *pDVar42;
  DamageProperty *pDVar43;
  float fVar44;
  float distance;
  UnityEngine_Vector3 UVar45;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar46;
  float d_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar47 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float d_01;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar48 [16];
  undefined4 extraout_s3_07;
  undefined1 extraout_var_00 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float d_02;
  undefined4 extraout_s3_08;
  float x;
  undefined1 auVar51 [16];
  undefined4 extraout_s3_09;
  undefined1 extraout_var_01 [12];
  undefined1 auVar52 [16];
  undefined8 uVar54;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined1 auVar53 [16];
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
  float y;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float z;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_9c0 [128];
  float fVar55;
  UnityEngine_RaycastHit *pUVar56;
  undefined4 uVar57;
  void *in_stack_fffff6dc;
  undefined4 uStack_8f0;
  PenerateHitInfo *pPStack_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  void *pvStack_8b8;
  undefined1 auStack_8b4 [16];
  undefined8 uStack_8a4;
  undefined8 uStack_89c;
  undefined4 uStack_894;
  UnityEngine_Transform UStack_890;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  UnityEngine_Transform UStack_86c;
  float fStack_85c;
  float fStack_858;
  UnityEngine_Collider *pUStack_854;
  void *pvStack_850;
  float fStack_84c;
  float fStack_848;
  UnityEngine_Collider *pUStack_844;
  undefined4 uStack_840;
  float fStack_83c;
  float fStack_838;
  UnityEngine_Collider *pUStack_834;
  undefined8 uStack_830;
  undefined4 uStack_828;
  UnityEngine_RaycastHit UStack_824;
  undefined4 uStack_7f8;
  float fStack_7f4;
  float fStack_7f0;
  UnityEngine_Collider *pUStack_7ec;
  undefined4 uStack_7e8;
  float fStack_7e4;
  void *pvStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  UnityEngine_Collider *pUStack_7d4;
  undefined4 uStack_7d0;
  float fStack_7cc;
  float fStack_7c8;
  UnityEngine_Collider *pUStack_7c4;
  undefined4 uStack_7c0;
  undefined4 *puStack_7bc;
  undefined4 uStack_7b8;
  undefined4 *puStack_7b4;
  int iStack_7b0;
  GameWorld *pGStack_7ac;
  LocalPlayer *pLStack_7a8;
  undefined4 uStack_7a4;
  Player *pPStack_7a0;
  undefined4 uStack_79c;
  undefined4 uStack_798;
  undefined1 auStack_794 [4];
  undefined4 *puStack_790;
  undefined *puStack_77c;
  undefined *puStack_778;
  CMIGift ****ppppCStack_774;
  undefined *puStack_770;
  undefined1 *puStack_76c;
  undefined8 uStack_760;
  CMIGift ***pppCStack_704;
  undefined4 uStack_700;
  float fVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  UnityEngine_ReferenceData *method_04;
  UnityEngine_Transform UStack_6d4;
  void *apvStack_6c4 [3];
  undefined1 auStack_6b8 [12];
  undefined1 auStack_6ac [12];
  UnityEngine_ReferenceData UStack_6a0;
  int iStack_698;
  undefined8 uStack_694;
  undefined4 uStack_68c;
  undefined1 auStack_688 [12];
  undefined1 auStack_67c [12];
  undefined8 uStack_670;
  undefined4 uStack_668;
  UnityEngine_RaycastHit UStack_664;
  undefined4 uStack_638;
  float fStack_634;
  float fStack_630;
  UnityEngine_Collider *pUStack_62c;
  undefined4 uStack_628;
  float fStack_624;
  ProjectileScript *pPStack_620;
  DamageProperty *pDStack_61c;
  ProjectileScript *pPStack_618;
  GameWorld *pGStack_614;
  Enemy *pEStack_610;
  ProjectileScript *pPStack_60c;
  CMIGift **ppCStack_608;
  undefined4 uStack_604;
  void *in_stack_fffffa1c;
  System_String *pSStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a4;
  undefined1 auStack_5a0 [4];
  GameWorld *pGStack_59c;
  ProjectileScript *pPStack_598;
  undefined1 auStack_594 [12];
  UnityEngine_Transform UStack_588;
  PVPRewardInfo *pPStack_578;
  bool bStack_574;
  undefined3 uStack_573;
  undefined1 auStack_570 [24];
  void *pvStack_558;
  Enemy *pEStack_554;
  GameWorld *pGStack_550;
  undefined1 auStack_54c [24];
  undefined1 auStack_534 [16];
  void *pvStack_524;
  UnityEngine_Transform UStack_51c;
  float fStack_50c;
  float fStack_508;
  undefined1 auStack_504 [4];
  ProjectileScript *pPStack_500;
  undefined1 auStack_4f8 [12];
  UnityEngine_Transform UStack_4ec;
  UnityEngine_GameObject *pUStack_4dc;
  LocalPlayer *pLStack_4d8;
  UnityEngine_GameObject *pUStack_4d4;
  undefined1 auStack_4d0 [44];
  void *apvStack_4a4 [2];
  Enemy *pEStack_49c;
  ProjectileScript *pPStack_498;
  UnityEngine_Transform UStack_494;
  Enemy *pEStack_480;
  ProjectileScript *pPStack_47c;
  UnityEngine_Transform UStack_478;
  GameWorld *pGStack_464;
  ProjectileScript *pPStack_460;
  undefined1 auStack_45c [24];
  VSBattleInformation *pVStack_444;
  PVPRewardInfo *pPStack_440;
  undefined4 uStack_43c;
  UnityEngine_RaycastHit UStack_438;
  void *pvStack_40c;
  UnityEngine_GameObject *pUStack_408;
  LocalPlayer *pLStack_404;
  UnityEngine_GameObject *pUStack_400;
  ProjectileScript *pPStack_3fc;
  float fStack_3f8;
  Timer *pTStack_3f4;
  UnityEngine_GameObject *pUStack_3f0;
  LocalPlayer *pLStack_3ec;
  UnityEngine_GameObject *pUStack_3e8;
  Timer *pTStack_3e4;
  UnityEngine_GameObject *pUStack_3e0;
  ProjectileScript *pPStack_3dc;
  GameWorld *pGStack_3d8;
  char cStack_3d4;
  DamageProperty *pDStack_3d0;
  Enemy *pEStack_3cc;
  Enemy *pEStack_3c8;
  undefined1 auStack_3c4 [4];
  Enemy *pEStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  CMIGift **ppCStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  CMIGift *pCStack_338;
  undefined4 uStack_334;
  void *pvStack_304;
  void *pvStack_300;
  int iStack_2fc;
  void *pvStack_2f8;
  void *pvStack_2f4;
  void *pvStack_2f0;
  int iStack_2ec;
  void *pvStack_2e8;
  UnityEngine_GameObject *pUStack_2e4;
  UnityEngine_GameObject *pUStack_2e0;
  UnityEngine_GameObject *pUStack_2dc;
  CMIGift *pCStack_2d8;
  undefined1 auStack_2d4 [4];
  ProjectileScript *pPStack_2d0;
  Enemy *pEStack_2bc;
  Player *pPStack_2b8;
  CMIGift *pCStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  undefined1 **ppuStack_248;
  undefined4 uStack_244;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  Player *pPStack_1e0;
  GameWorld *pGStack_1dc;
  LocalPlayer *pLStack_1d8;
  undefined1 auStack_1d4 [4];
  PlayerHitPlayerRequest *pPStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  undefined1 **ppuStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  DamageProperty *pDStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  ProjectileScript *pPStack_114;
  undefined8 uStack_110;
  float fStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [8];
  int iStack_f0;
  UnityEngine_Transform UStack_ec;
  void *pvStack_dc;
  float fStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [44];
  undefined1 auStack_94 [4];
  GameWorld *pGStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar13 = cRam0141cac4;
  piStack_6c = &iStack_140;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258ba0;
  puStack_70 = &UNK_000c7e0b;
  auStack_c0._24_4_ = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar13 == '\0') {
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac4 = '\x01';
  }
  pDVar32 = (DamageProperty *)PTR_DAT_0127cb14;
  auStack_c0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_c0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_c0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pDVar42 = (DamageProperty *)auStack_c0;
  auStack_c0._0_4_ = (void *)0x0;
  if (*(bool *)(auStack_c0._24_4_ + 0x76) == false) goto LAB_000c811a;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar39 = (PenerateHitInfo *)0xffffffff;
  pGStack_90 = (GameWorld *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar43 = pDVar42;
  if (pGVar17 != (GameApp *)0x0) {
    pGStack_90 = (GameWorld *)0xffffffff;
    auStack_c0._28_4_ = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar16 = 0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    pPVar39 = (PenerateHitInfo *)0x0;
    auStack_c0._32_4_ = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    pGVar18 = (GameWorld *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    auStack_c0._36_4_ = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pGStack_90 = (GameWorld *)0xffffffff;
    DamageProperty::_ctor((DamageProperty *)auStack_c0._36_4_,(void *)0x0);
    if ((DamageProperty *)auStack_c0._36_4_ == (DamageProperty *)0x0) goto LAB_000c8160;
    *(int *)(auStack_c0._36_4_ + 0x14) = *(int *)(auStack_c0._24_4_ + 0x70);
    pPVar39 = (PenerateHitInfo *)(uint)((int)pGVar18 < 0x50);
    *(bool *)(auStack_c0._36_4_ + 0x28) = (int)pGVar18 < 0x50;
    *(bool *)(auStack_c0._36_4_ + 0x29) = *(bool *)(auStack_c0._24_4_ + 0x74);
    *(int *)(auStack_c0._36_4_ + 0x18) = *(int *)(auStack_c0._24_4_ + 0x44);
    __this_12 = pPVar39;
    if ((PenerateHitInfo *)auStack_c0._32_4_ == (PenerateHitInfo *)0x0) goto LAB_000c8150;
    pGVar18 = (GameWorld *)0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)auStack_c0._32_4_,(void *)0x0);
    if (pSVar19 == (System_String *)0x0) {
LAB_000c815a:
      pGStack_90 = pGVar18;
      func_0x00e899f0();
    }
    else {
      pGStack_90 = (GameWorld *)0xffffffff;
      bVar14 = System.String::StartsWith(pSVar19,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
      if (!bVar14) {
LAB_000c7faa:
        pGStack_90 = (GameWorld *)0xffffffff;
        iVar21 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_c0._32_4_,(void *)0x0);
        __this_12 = (PenerateHitInfo *)PTR_DAT_0127cc1c;
        iVar23 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          pGStack_90 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar23 = *(int *)__this_12;
        }
        pDVar43 = pDVar42;
        pPVar39 = __this_12;
        if (iVar21 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
          pGVar18 = (GameWorld *)0xffffffff;
          pGStack_90 = (GameWorld *)0xffffffff;
          pSVar19 = UnityEngine.Object::get_name
                              ((UnityEngine_Object *)auStack_c0._32_4_,(void *)0x0);
          pGStack_90 = (GameWorld *)0xffffffff;
          iVar21 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
          if ((GameWorld *)auStack_c0._28_4_ == (GameWorld *)0x0) goto LAB_000c815a;
          pGStack_90 = (GameWorld *)0xffffffff;
          pRVar24 = GameWorld::GetRemotePlayerByUserID
                              ((GameWorld *)auStack_c0._28_4_,iVar21,(void *)0x0);
          if (pRVar24 != (RemotePlayer *)0x0) {
            pGStack_90 = (GameWorld *)0xffffffff;
            DoPenetrateDamage((ProjectileScript *)auStack_c0._24_4_,pRVar24,(void *)0xffffffff);
          }
        }
        pGStack_90 = (GameWorld *)0xffffffff;
        iVar21 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_c0._32_4_,(void *)0x0);
        iVar23 = *(int *)__this_12;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          pGStack_90 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar23 = *(int *)__this_12;
        }
        if (iVar21 != *(int *)(*(int *)(iVar23 + 0x50) + 0x40)) goto LAB_000c811a;
        if (((*(byte *)((int)pDVar32->klass + 0xad) & 1) != 0) &&
           (*(int *)((int)pDVar32->klass + 0x60) == 0)) {
          pGStack_90 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar18 = (GameWorld *)0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          pGStack_90 = (GameWorld *)0xffffffff;
          pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar25 != (GameMode *)0x0) {
            pGStack_90 = (GameWorld *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar25,(void *)0x0);
            if ((iVar21 != 9) || (*(bool *)(auStack_c0._24_4_ + 0x74) == false)) {
LAB_000c811a:
              __Unwind_SjLj_Unregister(auStack_94);
              return;
            }
            __this_12 = (PenerateHitInfo *)0xffffffff;
            pGStack_90 = (GameWorld *)0xffffffff;
            pSVar19 = UnityEngine.Object::get_name
                                ((UnityEngine_Object *)auStack_c0._32_4_,(void *)0x0);
            pGStack_90 = (GameWorld *)0xffffffff;
            pGVar18 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
            if (((*(byte *)((int)pDVar32->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)pDVar32->klass + 0x60) == 0)) {
              pGStack_90 = (GameWorld *)0xffffffff;
              func_0x00e97f1c();
            }
            pGStack_90 = (GameWorld *)0xffffffff;
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar17 != (GameApp *)0x0) {
              pPVar39 = (PenerateHitInfo *)0xffffffff;
              pGStack_90 = (GameWorld *)0xffffffff;
              pGVar26 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
              if (pGVar26 != (GameWorld *)0x0) {
                pGStack_90 = (GameWorld *)0xffffffff;
                pCVar27 = GameWorld::GetGiftWithId(pGVar26,(int)pGVar18,(void *)0x0);
                if (pCVar27 != (CMIGift *)0x0) {
                  pGStack_90 = (GameWorld *)0xffffffff;
                  DoGiftDamage((ProjectileScript *)auStack_c0._24_4_,pCVar27,(void *)0xffffffff);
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
      if (((*(byte *)(*(int *)pDVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)pDVar32 + 0x60) == 0))
      {
        pGStack_90 = (GameWorld *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar16 = 0xffffffff;
      pGStack_90 = (GameWorld *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_12 = (PenerateHitInfo *)auStack_c0._32_4_;
      if (pGVar17 == (GameApp *)0x0) goto LAB_000c8160;
      pGStack_90 = (GameWorld *)0xffffffff;
      pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
      pGStack_90 = (GameWorld *)0xffffffff;
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_12,(void *)0x0);
      if (pGVar18 == (GameWorld *)0x0) {
LAB_000c8150:
        pGStack_90 = (GameWorld *)0xffffffff;
        func_0x00e899f0();
        pPVar39 = __this_12;
        goto LAB_000c815a;
      }
      pGStack_90 = (GameWorld *)0xffffffff;
      auStack_c0._40_4_ = GameWorld::GetEnemyByID(pGVar18,pSVar19,(void *)0x0);
      if ((Enemy *)auStack_c0._40_4_ == (Enemy *)0x0) goto LAB_000c7faa;
      pDStack_120 = pDVar32;
      if (*(void **)(auStack_c0._24_4_ + 0xbc) == (void *)0x0) goto LAB_000c8150;
      pGStack_90 = (GameWorld *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&pvStack_d0,*(void **)(auStack_c0._24_4_ + 0xbc));
      auStack_c0._0_4_ = pvStack_d0;
      auStack_c0._4_4_ = pvStack_cc;
      auStack_c0._8_4_ = fStack_c8;
      auStack_c0._12_4_ = fStack_c4;
      puStack_11c = (undefined4 *)PTR_DAT_0127d178;
      puStack_118 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        pGStack_90 = (GameWorld *)0x3;
        bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                           (auStack_c0,(void *)*puStack_11c);
        if (!bVar14) {
          unaff_r8 = (ProjectileScript *)0x0;
          break;
        }
        pGStack_90 = (GameWorld *)0x4;
        pPStack_114 = (ProjectileScript *)
                      System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (auStack_c0,(void *)*puStack_118);
        pGStack_90 = (GameWorld *)0x1;
        sVar15 = Enemy::get_EnemyID((Enemy *)auStack_c0._40_4_,(void *)0x0);
        pLVar20 = (LocalPlayer *)(int)sVar15;
        unaff_r8 = pPStack_114;
        if (pPStack_114 == (ProjectileScript *)0x0) {
          pGStack_90 = (GameWorld *)0x2;
          pLVar20 = (LocalPlayer *)func_0x00e899f0();
          unaff_r8 = extraout_r2;
        }
      } while (pLVar20 != (LocalPlayer *)(unaff_r8->m_UnityRuntimeReferenceData).instanceID);
      pDVar42 = (DamageProperty *)auStack_c0;
      pPVar39 = (PenerateHitInfo *)0x0;
      uVar16 = 0xffffffff;
      UStack_ec.m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_c0._0_4_;
      pvStack_dc = (void *)auStack_c0._4_4_;
      fStack_d8 = (float)auStack_c0._8_4_;
      fStack_d4 = (float)auStack_c0._12_4_;
      pGStack_90 = (GameWorld *)0xffffffff;
      iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      pDVar43 = pDVar42;
      if (iVar21 != 0) {
        pGStack_90 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(auStack_c0 + 0x10,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_90 = (GameWorld *)0xffffffff;
        (**(code **)auStack_c0._20_4_)(auStack_c0._16_4_);
        pDVar43 = pDStack_120;
        pDVar32 = pDVar43;
        if (unaff_r8 == (ProjectileScript *)0x0) {
          uVar16 = 0xffffffff;
          pvVar36 = *(void **)(auStack_c0._24_4_ + 0xbc);
          pGStack_90 = (GameWorld *)0xffffffff;
          sVar15 = Enemy::get_EnemyID((Enemy *)auStack_c0._40_4_,(void *)0x0);
          unaff_r8 = (ProjectileScript *)(int)sVar15;
          pGStack_90 = (GameWorld *)0xffffffff;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pGStack_90 = (GameWorld *)0xffffffff;
          pPVar39 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          pGStack_90 = (GameWorld *)0xffffffff;
          System.Object::_ctor(pPVar39,(void *)0x0);
          pPVar39->enemyID = (int)unaff_r8;
          pPVar39->lastHitTime = extraout_r0;
          if (pvVar36 == (void *)0x0) goto LAB_000c8160;
          pGStack_90 = (GameWorld *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar36,pPVar39,*(void **)PTR_DAT_0127d26c);
        }
        else {
          pGStack_90 = (GameWorld *)0xffffffff;
          bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)unaff_r8,(void *)0xffffffff);
          pDVar43 = pDVar42;
          if (!bVar14) goto LAB_000c7faa;
        }
        pPVar39 = (PenerateHitInfo *)0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        unaff_r8 = (ProjectileScript *)0x0;
        pUVar22 = Enemy::GetTransform((Enemy *)auStack_c0._40_4_,(void *)0x0);
        pDVar42 = (DamageProperty *)auStack_c0._36_4_;
        if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000c8166;
        pGStack_90 = (GameWorld *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_ec,pUVar22);
        pGStack_90 = (GameWorld *)0xffffffff;
        UVar45 = UnityEngine.Vector3::get_up(auStack_f8,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        iStack_140 = iStack_f0;
        uStack_13c = 0x40000000;
        uStack_138 = 0;
        UVar45 = UnityEngine.Vector3::op_Multiply(&uStack_104,UVar45,d,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        iStack_140 = UStack_ec.m_UnityRuntimeReferenceData.instanceID;
        uStack_13c = uStack_104;
        uStack_138 = uStack_100;
        uStack_134 = uStack_fc;
        uStack_130 = 0;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Addition(&uStack_110,UVar45,b,(void *)0x0);
        ((UnityEngine_Vector3 *)(auStack_c0._36_4_ + 0x1c))->z = fStack_108;
        ((UnityEngine_Vector3 *)(auStack_c0._36_4_ + 0x1c))->x = (float)(undefined4)uStack_110;
        ((UnityEngine_Vector3 *)(auStack_c0._36_4_ + 0x1c))->y = (float)uStack_110._4_4_;
        pGStack_90 = (GameWorld *)0xffffffff;
        Enemy::HitEnemy((Enemy *)auStack_c0._40_4_,pDVar42,(void *)0x0);
        uVar16 = uStack_100;
        goto LAB_000c7faa;
      }
    }
LAB_000c8160:
    pGStack_90 = (GameWorld *)uVar16;
    func_0x00e899f0();
  }
LAB_000c8166:
  pGStack_90 = (GameWorld *)pPVar39;
  uVar16 = func_0x00e899f0();
  pGStack_90 = (GameWorld *)0xffffffff;
  func_0x00085808(uVar16);
  pGStack_90 = (GameWorld *)0xffffffff;
  iStack_1e4 = __Unwind_SjLj_Resume();
  cVar13 = cRam0141cad4;
  pPStack_1e0 = (Player *)(extraout_r3 << 4);
  uStack_144 = 0xc8181;
  puStack_1ac = auStack_1d4 + -0x6c;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01258bb4;
  puStack_1b0 = &UNK_000c8437;
  ppuStack_1b4 = &puStack_148;
  puStack_148 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_1d4);
  if (cVar13 == '\0') {
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar16;
    cRam0141cad4 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar41 = &uStack_1fc;
  uStack_1fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
  pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar39 = (PenerateHitInfo *)puVar5;
  if (pGVar17 == (GameApp *)0x0) {
LAB_000c86c4:
    pPStack_1d0 = pPVar38;
    func_0x00e899f0();
LAB_000c86ca:
    pPStack_1d0 = (PlayerHitPlayerRequest *)puVar41;
    func_0x00e899f0();
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGStack_1dc = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_1dc == (GameWorld *)0x0) goto LAB_000c86ba;
    pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pLStack_1d8 = GameWorld::GetPlayer(pGStack_1dc,(void *)0x0);
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c86c4;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar25 == (GameMode *)0x0) goto LAB_000c86ba;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar25,(void *)0x0);
    if ((!bVar14) || (*(char *)(iStack_1e4 + 0x74) == '\0')) goto LAB_000c8686;
    if (*(void **)(iStack_1e4 + 0xbc) == (void *)0x0) goto LAB_000c86ba;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_20c,*(void **)(iStack_1e4 + 0xbc));
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    uStack_1fc = uStack_20c;
    uStack_1f8 = uStack_208;
    uStack_1f4 = uStack_204;
    uStack_1f0 = uStack_200;
    do {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0x4;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&uStack_1fc,*(void **)puVar2);
      if (!bVar14) {
        pPVar39 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_1d0 = (PlayerHitPlayerRequest *)0x5;
      pPVar39 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_1fc,*(void **)puVar3);
      if (pPStack_1e0 == (Player *)0x0) {
        pPStack_1d0 = (PlayerHitPlayerRequest *)0x1;
        func_0x00e899f0();
      }
      pPStack_1d0 = (PlayerHitPlayerRequest *)0x2;
      iVar21 = Player::GetUserID(pPStack_1e0,(void *)0x0);
      if (pPVar39 == (PenerateHitInfo *)0x0) {
        pPStack_1d0 = (PlayerHitPlayerRequest *)0x3;
        iVar21 = func_0x00e899f0();
      }
    } while (iVar21 != pPVar39->enemyID);
    pDVar43 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    puVar41 = (undefined4 *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar21 == 0) goto LAB_000c86ca;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    (*(code *)*puStack_1e8)(uStack_1ec);
    pPVar38 = (PlayerHitPlayerRequest *)0x1;
    if (pPVar39 == (PenerateHitInfo *)0x0) {
      if (pPStack_1e0 == (Player *)0x0) goto LAB_000c86ba;
      pvVar36 = *(void **)(iStack_1e4 + 0xbc);
      puVar41 = (undefined4 *)0xffffffff;
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      unaff_r8 = (ProjectileScript *)Player::GetUserID(pPStack_1e0,(void *)0x0);
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pPVar39 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Object::_ctor(pPVar39,(void *)0x0);
      pPVar39->enemyID = (int)unaff_r8;
      pPVar39->lastHitTime = extraout_r0_00;
      if (pvVar36 == (void *)0x0) goto LAB_000c86ca;
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar36,pPVar39,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar39,method_00);
      if (!bVar14) goto LAB_000c8686;
    }
    puVar41 = (undefined4 *)0xffffffff;
    pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4b8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar39 = (PenerateHitInfo *)puVar5;
    if (pGVar17 == (GameApp *)0x0) {
LAB_000c86ba:
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar25 == (GameMode *)0x0) goto LAB_000c86c4;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsTeamMode(pGVar25,(void *)0x0);
    if (bVar14) {
      if (pPStack_1e0 == (Player *)0x0) goto LAB_000c86ba;
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      iVar21 = Player::GetUserID(pPStack_1e0,(void *)0x0);
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pRVar24 = GameWorld::GetRemotePlayerByUserID(pGStack_1dc,iVar21,(void *)0x0);
      if (pRVar24 == (RemotePlayer *)0x0) goto LAB_000c8686;
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = Player::IsSameTeam((Player *)pRVar24,(Player *)pLStack_1d8,(void *)0x0);
      if (bVar14) goto LAB_000c8686;
    }
    pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
    if (pPStack_1e0 == (Player *)0x0) goto LAB_000c86ba;
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = *(short *)(iStack_1e4 + 0x70);
    pPVar39 = (PenerateHitInfo *)(int)sVar15;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    puVar41 = (undefined4 *)Player::GetUserID(pPStack_1e0,(void *)0x0);
    bVar1 = *(byte *)(iStack_1e4 + 0x44);
    pDVar43 = (DamageProperty *)(uint)bVar1;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pPVar38 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    PlayerHitPlayerRequest::_ctor(pPVar38,sVar15,(int)puVar41,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c86ba;
    pPVar39 = (PenerateHitInfo *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pNVar28 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar28 != (NetworkManager *)0x0) {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      NetworkManager::SendRequest(pNVar28,pPVar38,(void *)0x0);
LAB_000c8686:
      __Unwind_SjLj_Unregister(auStack_1d4);
      return;
    }
  }
  pPStack_1d0 = (PlayerHitPlayerRequest *)pPVar39;
  func_0x00e899f0();
  pUStack_2dc = (UnityEngine_GameObject *)((uint)puVar41 >> 7);
  pCStack_2d8 = (CMIGift *)(extraout_r3_00 << 4);
  uStack_244 = 1.150428e-39;
  puStack_2ac = auStack_2d4 + -0x5c;
  pPVar39 = (PenerateHitInfo *)(uint)bRam0141cadc;
  pEStack_2bc = (Enemy *)PTR____gxx_personality_sj0_0127c070;
  pPStack_2b8 = (Player *)&UNK_01258bcc;
  puStack_2b0 = &UNK_000c892f;
  pCStack_2b4 = (CMIGift *)&ppuStack_248;
  ppuStack_248 = &puStack_148;
  __Unwind_SjLj_Register(auStack_2d4);
  if (pPVar39 == (PenerateHitInfo *)0x0) {
    pPVar39 = (PenerateHitInfo *)0xffffffff;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    bRam0141cadc = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  pvStack_2f0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2ec = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_2e8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_14 = (ProjectileScript *)&pvStack_2f4;
  pvStack_2f4 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_2d0 = (ProjectileScript *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    pPStack_2d0 = __this_14;
    func_0x00e899f0();
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pCStack_2d8 == (CMIGift *)0x0) goto LAB_000c8acc;
    pvVar36 = pUStack_2dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar36 == (void *)0x0) goto LAB_000c8b06;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&pvStack_304,pvVar36);
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    pvStack_2f4 = pvStack_304;
    pvStack_2f0 = pvStack_300;
    iStack_2ec = iStack_2fc;
    pvStack_2e8 = pvStack_2f8;
    do {
      pPStack_2d0 = (ProjectileScript *)0x3;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&pvStack_2f4,*(void **)puVar2);
      if (!bVar14) {
        pPVar39 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_2d0 = (ProjectileScript *)0x4;
      pPVar39 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&pvStack_2f4,*(void **)puVar3);
      pPStack_2d0 = (ProjectileScript *)0x1;
      iVar21 = CMIGift::GetId(pCStack_2d8,(void *)0x0);
      if (pPVar39 == (PenerateHitInfo *)0x0) {
        pPStack_2d0 = (ProjectileScript *)0x2;
        iVar21 = func_0x00e899f0();
      }
    } while (iVar21 != pPVar39->enemyID);
    pDVar43 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    __this_14 = (ProjectileScript *)0xffffffff;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar21 == 0) goto LAB_000c8b10;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97d9c(&pUStack_2e4,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    (*pUStack_2e0->klass)(pUStack_2e4);
    if (pPVar39 == (PenerateHitInfo *)0x0) {
      __this_14 = (ProjectileScript *)0xffffffff;
      pvVar36 = pUStack_2dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      unaff_r8 = (ProjectileScript *)CMIGift::GetId(pCStack_2d8,(void *)0x0);
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      pPVar39 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      System.Object::_ctor(pPVar39,(void *)0x0);
      pPVar39->enemyID = (int)unaff_r8;
      pPVar39->lastHitTime = extraout_r0_01;
      if (pvVar36 == (void *)0x0) goto LAB_000c8b10;
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar36,pPVar39,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar39,method_01);
      if (!bVar14) goto LAB_000c8acc;
    }
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = *(short *)&pUStack_2dc[7].klass;
    pPVar39 = (PenerateHitInfo *)(int)sVar15;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    __this_14 = (ProjectileScript *)CMIGift::GetId(pCStack_2d8,(void *)0x0);
    bVar1 = *(byte *)&pUStack_2dc[4].monitor;
    pDVar43 = (DamageProperty *)(uint)bVar1;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    __this_07 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    PlayerHitItemRequest::_ctor(__this_07,sVar15,(int)__this_14,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c8b06;
    pPVar39 = (PenerateHitInfo *)0xffffffff;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    pNVar28 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar28 != (NetworkManager *)0x0) {
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      NetworkManager::SendRequest(pNVar28,__this_07,(void *)0x0);
LAB_000c8acc:
      __Unwind_SjLj_Unregister(auStack_2d4);
      return;
    }
  }
  pPStack_2d0 = (ProjectileScript *)pPVar39;
  pPStack_3dc = (ProjectileScript *)func_0x00e899f0();
  cVar13 = cRam0141cac8;
  __this_11 = (ProjectileScript *)(extraout_r3_01 * 0x10);
  uStack_334 = (void *)0xc8b33;
  puStack_39c = auStack_5a0 + -0x60;
  __this_13 = (Enemy *)0x141cac8;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01258be0;
  puStack_3a0 = &UNK_000c96ab;
  ppCStack_3a4 = &pCStack_338;
  pCStack_338 = (CMIGift *)&ppuStack_248;
  __Unwind_SjLj_Register(auStack_3c4);
  if (cVar13 == '\0') {
    __this_14 = (ProjectileScript *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac8 = '\x01';
  }
  UStack_438.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_438.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_438.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_3f4 = (Timer *)0x0;
  pvStack_40c = (void *)0x0;
  fStack_3f8 = 0.0;
  UStack_438.m_Normal.y = 0.0;
  pPStack_440 = (PVPRewardInfo *)0x0;
  pVStack_444 = (VSBattleInformation *)0x0;
  pPStack_3fc = (ProjectileScript *)0x0;
  UStack_438.m_Point.x = 0.0;
  uStack_43c._0_1_ = false;
  uStack_43c._1_3_ = 0;
  UStack_438.m_Normal.z = UStack_438.m_Point.y;
  UStack_438.m_FaceID = (int)UStack_438.m_Point.z;
  UStack_438.m_Distance = UStack_438.m_Normal.x;
  UStack_438.m_UV.x = UStack_438.m_Point.y;
  UStack_438.m_UV.y = UStack_438.m_Point.z;
  UStack_438.m_Collider = (UnityEngine_Collider *)UStack_438.m_Normal.x;
  pUStack_408 = (UnityEngine_GameObject *)UStack_438.m_Point.y;
  pLStack_404 = (LocalPlayer *)UStack_438.m_Point.z;
  pUStack_400 = (UnityEngine_GameObject *)UStack_438.m_Normal.x;
  pUStack_3f0 = (UnityEngine_GameObject *)UStack_438.m_Point.y;
  pLStack_3ec = (LocalPlayer *)UStack_438.m_Point.z;
  pUStack_3e8 = (UnityEngine_GameObject *)UStack_438.m_Normal.x;
  if (pPStack_3dc->destroyed != false) goto LAB_000ca068;
  pDVar32 = pDVar43;
  pPVar30 = __this_11;
  if ((void *)pPStack_3dc->gunType == (void *)0xa || (void *)pPStack_3dc->gunType == (void *)0x28) {
    pGVar18 = (GameWorld *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    __this_13 = (Enemy *)0x0;
    pUVar22 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_3dc,(void *)0x0)
    ;
    if (pUVar22 != (UnityEngine_Transform *)0x0) {
      pEStack_3c0 = (Enemy *)0xffffffff;
      UVar45 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_45c + 0xc),pUVar22);
      __this_14 = pPStack_3dc;
      pPStack_3dc->explodeRadius = (float)auStack_45c._12_4_;
      pEStack_3c0 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_45c._12_4_,UVar45.y,UVar45.z,(void *)auStack_45c._12_4_)
      ;
      __this_14->explodeRadius = (float)extraout_r0_02;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_3c0 = (Enemy *)pGVar18;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_3c0 = (Enemy *)__this_14;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_3c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar18 = (GameWorld *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pGStack_3d8 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_3d8 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar18 = (GameWorld *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_3d8,(void *)0x0);
    pEStack_3c0 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar25 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_3c0 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar32 = pDVar43;
      pPVar30 = __this_11;
      goto LAB_000ca0a6;
    }
    pEStack_3c0 = (Enemy *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar25,(void *)0x0);
    if ((bVar14) && (pPStack_3dc->isLocal != false)) {
      if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
      pGVar18 = (GameWorld *)0xffffffff;
      pEStack_3c0 = (Enemy *)0xffffffff;
      pUVar29 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_3c0 = (Enemy *)0xffffffff;
      __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
      pGVar18 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar21 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar18;
      }
      if (__this_13 == *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    pvVar36 = (void *)pPStack_3dc->gunType;
    if (pvVar36 == (void *)0x3 || pvVar36 == (void *)0xe) {
      pSStack_5b0 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar41 = (undefined4 *)PTR_DAT_0127d4b4;
      if (pvVar36 == (void *)0x13) {
        puVar41 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (pvVar36 == (void *)0x15) {
        puVar41 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_5b0 = (System_String *)*puVar41;
      if (pvVar36 == (void *)0x10) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        pDVar32 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        pDVar43 = (DamageProperty *)0x0;
        if ((pDVar32 != (DamageProperty *)0x0) && (pDVar32->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar43 = pDVar32;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_45c,
                   (ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UVar46 = UnityEngine.Quaternion::get_identity
                           (&UStack_478.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        rotation_01.x = UVar46.w;
        rotation_01.y = (float)extraout_s4_02;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_02;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar43,UVar46._0_12_,rotation_01,
                   (void *)auStack_45c._0_4_);
        pGVar18 = pGStack_464;
        __this_13 = (Enemy *)auStack_45c._8_4_;
        __this_14 = pPStack_460;
      }
    }
    if (pPStack_3dc->isReflecting != false) {
      if (__this_11 != (ProjectileScript *)0x0) {
        pGVar18 = (GameWorld *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar32 = pDVar43;
        if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_3c0 = (Enemy *)0xffffffff;
        __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
        pGVar18 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        pvVar36 = (void *)(uint)*(byte *)(iVar21 + 0xad);
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
           (pvVar36 = *(void **)(iVar21 + 0x60), pvVar36 == (void *)0x0)) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)pGVar18;
          pvVar36 = extraout_r1;
        }
        if (__this_14 != *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
          __this_13 = (Enemy *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pUVar29 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          unaff_r8 = __this_11;
          if (pUVar29 != (UnityEngine_GameObject *)0x0) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            pPVar30 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
            iVar21 = *(int *)pGVar18;
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar21 = *(int *)pGVar18;
            }
            __this_13 = (Enemy *)0xffffffff;
            pDVar43 = (DamageProperty *)0x0;
            __this_14 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
            pEStack_3c0 = (Enemy *)0xffffffff;
            pUVar29 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            pDVar32 = pDVar43;
            if (pUVar29 != (UnityEngine_GameObject *)0x0) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              pvVar31 = (void *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
              pvVar36 = *(void **)(*(int *)(*(int *)pGVar18 + 0x50) + 8);
              if (pvVar31 != pvVar36 && pPVar30 != __this_14) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_3c0 = (Enemy *)0xffffffff;
        bVar14 = ReflectBack(pPStack_3dc,pvVar36);
        if (bVar14) goto LAB_000ca068;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pDVar32 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_5b0,(void *)0x0)
        ;
        pDVar43 = (DamageProperty *)0x0;
        if ((pDVar32 != (DamageProperty *)0x0) && (pDVar32->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar43 = pDVar32;
        }
        pGVar18 = (GameWorld *)0xffffffff;
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position
                    (&UStack_478,(ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
          pEStack_3c0 = (Enemy *)0xffffffff;
          UVar46 = UnityEngine.Quaternion::get_identity
                             (&UStack_494.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_3c0 = (Enemy *)0xffffffff;
          rotation.x = UVar46.w;
          rotation.y = (float)extraout_s4_00;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_00;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)pDVar43,UVar46._0_12_,rotation,
                     UStack_478.klass);
          pEStack_3c0 = (Enemy *)0xffffffff;
          pUVar29 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
          pEStack_3c0 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar29,(void *)0x0);
          pDVar43 = (DamageProperty *)0x1;
          pPStack_3dc->destroyed = true;
          pGVar18 = (GameWorld *)UStack_478.m_UnityRuntimeReferenceData.instanceID;
          __this_13 = pEStack_480;
          __this_14 = pPStack_47c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    pDVar43 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_3dc->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_3d4 = (char)pDVar43;
      if (pPStack_3dc->isPenerating == false) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        pDVar32 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_5b0,(void *)0x0)
        ;
        pDVar43 = (DamageProperty *)0x0;
        if ((pDVar32 != (DamageProperty *)0x0) && (pDVar32->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar43 = pDVar32;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_4d0 + 0x20),
                   (ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UVar46 = UnityEngine.Quaternion::get_identity(auStack_4d0 + 0x10,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        rotation_02.x = UVar46.w;
        rotation_02.y = (float)extraout_s4_03;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_03;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar43,UVar46._0_12_,rotation_02,
                   (void *)auStack_4d0._32_4_);
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar29,(void *)0x0);
        pPStack_3dc->destroyed = true;
      }
      else if (pPStack_3dc->isReflecting == false) {
        if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
        pGVar18 = (GameWorld *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar32 = pDVar43;
        pPVar30 = __this_11;
        if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_3c0 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
        __this_14 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)__this_14;
        }
        if (__this_13 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 4)) {
          pGVar18 = (GameWorld *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pUVar29 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_3c0 = (Enemy *)0xffffffff;
          __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
          iVar21 = *(int *)__this_14;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_14;
          }
          if (__this_13 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x10)) {
            pGVar18 = (GameWorld *)0xffffffff;
            pEStack_3c0 = (Enemy *)0xffffffff;
            pUVar29 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_3c0 = (Enemy *)0xffffffff;
            iVar21 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
            iVar23 = *(int *)__this_14;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar23 = *(int *)__this_14;
            }
            if (iVar21 != *(int *)(*(int *)(iVar23 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar29,(void *)0x0);
        pPStack_3dc->destroyed = true;
      }
LAB_000c94be:
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_3c0 = (Enemy *)0xffffffff;
      pGVar18 = (GameWorld *)0x0;
      __this_13 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_3c0 = (Enemy *)0xffffffff;
      pDStack_3d0 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_3c0 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_3d0,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pTStack_3f4;
      pDVar32 = pDVar43;
      pPVar30 = __this_11;
      if (pDStack_3d0 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_3d0->damage = (int)pPStack_3dc->damage;
      pGVar18 = (GameWorld *)(uint)((int)__this_13 < 0x50);
      pDStack_3d0->criticalAttack = (int)__this_13 < 0x50;
      pDStack_3d0->isLocal = pPStack_3dc->isLocal;
      pDStack_3d0->wType = (int)pPStack_3dc->gunType;
      if (pPStack_3dc->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar18 = (GameWorld *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pEStack_3cc = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,(UnityEngine_Collider *)__this_11,(void *)0x0)
        ;
        if (pEStack_3cc == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_3cc,(void *)0x0);
        if (pSVar19 == (System_String *)0x0) goto LAB_000ca09c;
        __this_11 = (ProjectileScript *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        bVar14 = System.String::StartsWith(pSVar19,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar14) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_14 = (ProjectileScript *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar40 = pEStack_3cc;
          pPVar30 = __this_11;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          pEStack_3c0 = (Enemy *)0xffffffff;
          pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar40,(void *)0x0);
          __this_13 = pEVar40;
          if (pGVar18 != (GameWorld *)0x0) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            pEStack_3c8 = GameWorld::GetEnemyByID(pGVar18,pSVar19,(void *)0x0);
            if (pEStack_3c8 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_3dc->penetratingTargets != (void *)0x0) {
              pGVar18 = (GameWorld *)auStack_4d0;
              pEStack_3c0 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar18,pPStack_3dc->penetratingTargets);
              puVar3 = PTR_DAT_0127d1c4;
              puVar2 = PTR_DAT_0127d178;
              pTStack_3f4 = (Timer *)auStack_4d0._0_4_;
              pUStack_3f0 = (UnityEngine_GameObject *)auStack_4d0._4_4_;
              pLStack_3ec = (LocalPlayer *)auStack_4d0._8_4_;
              pUStack_3e8 = (UnityEngine_GameObject *)auStack_4d0._12_4_;
              do {
                pEStack_3c0 = (Enemy *)0x3;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pTStack_3f4,*(void **)puVar2);
                if (!bVar14) {
                  __this_13 = (Enemy *)0x0;
                  break;
                }
                pEStack_3c0 = (Enemy *)0x4;
                __this_13 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pTStack_3f4,*(void **)puVar3);
                pEStack_3c0 = (Enemy *)0x1;
                sVar15 = Enemy::get_EnemyID(pEStack_3c8,(void *)0x0);
                pUVar29 = (UnityEngine_GameObject *)(int)sVar15;
                if (__this_13 == (Enemy *)0x0) {
                  pEStack_3c0 = (Enemy *)0x2;
                  pUVar29 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar29 != __this_13->enemyObject);
              pDVar32 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              __this_14 = (ProjectileScript *)0xffffffff;
              UStack_4ec.m_UnityRuntimeReferenceData.cachedPtr = pTStack_3f4;
              pUStack_4dc = pUStack_3f0;
              pLStack_4d8 = pLStack_3ec;
              pUStack_4d4 = pUStack_3e8;
              pEStack_3c0 = (Enemy *)0xffffffff;
              iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar21 != 0) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pTStack_3e4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_3c0 = (Enemy *)0xffffffff;
                (*pUStack_3e0->klass)(pTStack_3e4);
                pGVar18 = (GameWorld *)0x1;
                if (__this_13 == (Enemy *)0x0) {
                  __this_14 = (ProjectileScript *)0xffffffff;
                  pGVar18 = pPStack_3dc->penetratingTargets;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  sVar15 = Enemy::get_EnemyID(pEStack_3c8,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar15;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  __this_13 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_13,(void *)0x0);
                  __this_13->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_13->enemyTransform = (UnityEngine_Transform *)extraout_r0_03;
                  pPVar30 = extraout_r0_03;
                  if (pGVar18 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar18,(PenerateHitInfo *)__this_13,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_13,method_02);
                  pDVar43 = pDVar32;
                  if (!bVar14) goto LAB_000c9850;
                }
                __this_14 = (ProjectileScript *)0xffffffff;
                __this_13 = (Enemy *)0xffffffff;
                pEStack_3c0 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar22 = Enemy::GetTransform(pEStack_3c8,(void *)0x0);
                pDVar43 = pDStack_3d0;
                pPVar30 = (ProjectileScript *)0xffffffff;
                if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_3c0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_4ec,pUVar22);
                pEStack_3c0 = (Enemy *)0xffffffff;
                UVar45 = UnityEngine.Vector3::get_up(auStack_4f8,(void *)0x0);
                pEStack_3c0 = (Enemy *)0xffffffff;
                UVar45 = UnityEngine.Vector3::op_Multiply(auStack_504,UVar45,d_00,(void *)0x0);
                pEStack_3c0 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_04;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_04;
                UnityEngine.Vector3::op_Addition
                          (&UStack_51c.m_UnityRuntimeReferenceData.cachedPtr,UVar45,b_00,(void *)0x0
                          );
                (pDStack_3d0->hitpoint).z = fStack_508;
                (pDStack_3d0->hitpoint).x = (float)UStack_51c.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_3d0->hitpoint).y = fStack_50c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_3c8,pDVar43,(void *)0x0);
                __this_14 = pPStack_500;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          __this_11 = (ProjectileScript *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          iVar21 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_3cc,(void *)0x0);
          __this_13 = (Enemy *)PTR_DAT_0127cc1c;
          iVar23 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar23 = *(int *)__this_13;
          }
          if (iVar21 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_3cc,(void *)0x0);
            pEStack_3c0 = (Enemy *)0xffffffff;
            iVar21 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
            pEStack_3c0 = (Enemy *)0xffffffff;
            pRVar24 = GameWorld::GetRemotePlayerByUserID(pGStack_3d8,iVar21,(void *)0x0);
            if (pRVar24 != (RemotePlayer *)0x0) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_3dc,pRVar24,method_03);
            }
          }
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar18 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_3cc,(void *)0x0);
          iVar21 = *(int *)__this_13;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_13;
          }
          if (pGVar18 != *(GameWorld **)(*(int *)(iVar21 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar18 = (GameWorld *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar32 = pDVar43;
          pPVar30 = __this_11;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar25 != (GameMode *)0x0) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar25,(void *)0x0);
            if ((iVar21 == 9) && (pPStack_3dc->isLocal != false)) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_3cc,(void *)0x0);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pGVar18 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_3c0 = (Enemy *)0xffffffff;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_13 = (Enemy *)0xffffffff;
              if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_13 = (Enemy *)0xffffffff;
              pEStack_3c0 = (Enemy *)0xffffffff;
              pGVar26 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
              if (pGVar26 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_3c0 = (Enemy *)0xffffffff;
              pCVar27 = GameWorld::GetGiftWithId(pGVar26,(int)pGVar18,(void *)0x0);
              if (pCVar27 != (CMIGift *)0x0) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_3dc,pCVar27,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_3d4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_3dc->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          auVar47._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_534 + 0xc),
                          (ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
          pDVar43 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar47._12_4_ = extraout_s3_01;
          iVar21 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                              (CMIGift *)pPStack_3dc->explodeRadius);
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            auVar47._0_4_ = func_0x00e97f1c();
            auVar47._4_12_ = extraout_var;
            iVar21 = *(int *)pDVar43;
          }
          uVar34 = *(uint *)(*(int *)(iVar21 + 0x50) + 0x40);
          pEStack_3c0 = (Enemy *)0xffffffff;
          __this_14 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar21 + 0x50) + 0xc) & 0x1f));
          pvVar36 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar47._0_12_,auVar47._12_4_,auStack_534._12_4_,
                               pvStack_524);
          pDVar32 = pDStack_3d0;
          puVar6 = PTR_DAT_0127d374;
          puVar4 = PTR_DAT_0127d268;
          puVar3 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cac4;
          pGVar18 = (GameWorld *)(1 << (uVar34 & 0x1f) | (uint)__this_14);
          __this_13 = (Enemy *)0x0;
          if (pvVar36 != (void *)0x0) {
            pUVar37 = &pDStack_3d0->hitpoint;
            pGVar26 = (GameWorld *)0x0;
            while( true ) {
              __this_11 = (ProjectileScript *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar36 + 0xc) <= (int)pGVar26) break;
              if (*(GameWorld **)((int)pvVar36 + 0xc) <= pGVar26) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar40 = *(Enemy **)((int)pvVar36 + (int)pGVar26 * 4 + 0x10);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
              pGVar18 = pGVar26;
              __this_13 = pEVar40;
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_534,pUVar22);
              if (pEVar40 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar40,(void *)0x0);
              pPVar30 = pPStack_3dc;
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_54c + 0xc),pUVar22);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar30,(void *)0x0);
              pPVar33 = pPStack_3dc;
              __this_14 = pPVar30;
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UVar45 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_54c,pUVar22);
              __this_14 = (ProjectileScript *)0x0;
              pEStack_3c0 = (Enemy *)0xffffffff;
              b_01.y = (float)extraout_s4_05;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_05;
              UVar45 = UnityEngine.Vector3::op_Subtraction(&pvStack_558,UVar45,b_01,(void *)0x0);
              pGVar18 = pGStack_550;
              __this_13 = pEStack_554;
              pEStack_3c0 = (Enemy *)0xffffffff;
              __this_00.m_Direction.z = (float)pEStack_554;
              __this_00.m_Direction.y = (float)pvStack_558;
              __this_00.m_Origin.y = (float)auStack_534._0_4_;
              __this_00.m_Origin.x = (float)&pvStack_40c;
              __this_00.m_Origin.z = (float)auStack_534._4_4_;
              __this_00.m_Direction.x = (float)auStack_534._8_4_;
              direction.y = (float)b_01.y;
              direction.x = (float)extraout_s3_03;
              direction.z = b_01.z;
              UnityEngine.Ray::_ctor(__this_00,UVar45,direction,pGStack_550);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar33,(void *)0x0);
              unaff_r8 = pPVar33;
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_570 + 0xc),pUVar22);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar40,(void *)0x0);
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UVar45 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_570,pUVar22);
              pEStack_3c0 = (Enemy *)0xffffffff;
              b_02.y = (float)extraout_s4_06;
              b_02.x = (float)extraout_s3_04;
              b_02.z = extraout_s5_06;
              UVar45 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_588.m_UnityRuntimeReferenceData.cachedPtr,UVar45,b_02,
                                  (void *)0x0);
              uStack_43c._0_1_ = bStack_574;
              uStack_43c._1_3_ = uStack_573;
              pVStack_444 = UStack_588.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_440 = pPStack_578;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar45,&pVStack_444);
              fVar58 = fStack_3f8;
              pPVar30 = pPStack_3fc;
              pUVar29 = pUStack_400;
              iVar21 = *(int *)pDVar43;
              ray.m_Origin.y = (float)pUStack_408;
              ray.m_Origin.x = (float)pvStack_40c;
              ray.m_Origin.z = (float)pLStack_404;
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar30, *(int *)(iVar21 + 0x60) == 0)) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar21 = *(int *)pDVar43;
              }
              iVar21 = *(int *)(iVar21 + 0x50);
              fVar44 = SQRT(extraout_r0_04);
              pEStack_3c0 = (Enemy *)0xffffffff;
              uVar16 = 0;
              pUVar56 = &UStack_438;
              __this_14 = (ProjectileScript *)0x1;
              __this_11 = (ProjectileScript *)0xffffffff;
              pGVar18 = (GameWorld *)
                        (1 << (*(uint *)(iVar21 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 4) & 0x1f));
              __this_13 = (Enemy *)(1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | (uint)pGVar18);
              pvVar31 = (void *)(1 << (*(uint *)(iVar21 + 0x40) & 0x1f) | (uint)__this_13);
              ray.m_Direction.y = (float)pPVar30;
              ray.m_Direction.x = (float)pUVar29;
              ray.m_Direction.z = fVar58;
              bVar14 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray,pUVar56,fVar44,(int)fVar44,pvVar31);
              if (bVar14) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_01.m_Normal.z = (float)pPVar30;
                __this_01.m_Normal.y = (float)pUVar29;
                __this_01.m_FaceID = (int)fVar58;
                __this_01.m_Distance = (float)pUVar56;
                __this_01.m_UV.x = fVar44;
                __this_01.m_UV.y = (float)pvVar31;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_01.m_Point.y = 0.0;
                __this_01.m_Point.x = (float)&UStack_438;
                __this_01.m_Normal.x = (float)extraout_r3_02;
                __this_01.m_Point.z = (float)extraout_r2_00;
                pUVar35 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffa1c);
                if (pUVar35 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_08 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar35,(void *)0x0);
                if (__this_08 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(__this_08,(void *)0x0);
                iVar21 = *(int *)pDVar43;
                uVar59 = extraout_r2_01;
                uVar60 = extraout_r3_03;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)pDVar43;
                  uVar59 = extraout_r2_02;
                  uVar60 = extraout_r3_04;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_02.m_Normal.z = (float)pPVar30;
                __this_02.m_Normal.y = (float)pUVar29;
                __this_02.m_FaceID = (int)fVar58;
                __this_02.m_Distance = (float)pUVar56;
                __this_02.m_UV.x = fVar44;
                __this_02.m_UV.y = (float)pvVar31;
                __this_02.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_02.m_Point.y = 0.0;
                __this_02.m_Point.x = (float)&UStack_438;
                __this_02.m_Normal.x = (float)uVar60;
                __this_02.m_Point.z = (float)uVar59;
                pUVar35 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffa1c);
                if (pUVar35 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                pUVar29 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar35,(void *)0x0);
                if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                iVar21 = *(int *)pDVar43;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)pDVar43;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_13 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar40,
                                                (void *)0x0);
                if (__this_13 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
                if (pSVar19 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                bVar14 = System.String::StartsWith(pSVar19,*(System_String **)puVar3,(void *)0x0);
                if (bVar14) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)GameApp::GetGameWorld(pGVar17,(void *)0x0);
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  pSVar19 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_13,(void *)0x0);
                  if (__this_14 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  __this_13 = GameWorld::GetEnemyByID((GameWorld *)__this_14,pSVar19,(void *)0x0);
                  if (__this_13 != (Enemy *)0x0) {
                    if (pPStack_3dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pTStack_3e4,8);
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    iVar21 = (*pUStack_3e0->klass)(pTStack_3e4,__this_13);
                    if (iVar21 == 0) {
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      pUVar22 = Enemy::GetTransform(__this_13,(void *)0x0);
                      pDVar42 = pDStack_3d0;
                      if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_588,pUVar22);
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      UVar45 = UnityEngine.Vector3::get_up(auStack_594,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      UVar45 = UnityEngine.Vector3::op_Multiply(auStack_5a0,UVar45,d_01,(void *)0x0)
                      ;
                      __this_14 = pPStack_598;
                      pGVar18 = pGStack_59c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      __this_11 = (ProjectileScript *)0xffffffff;
                      b_03.y = (float)extraout_s4_07;
                      b_03.x = (float)extraout_s3_05;
                      b_03.z = extraout_s5_07;
                      UnityEngine.Vector3::op_Addition(&fStack_5ac,UVar45,b_03,(void *)0x0);
                      (pDVar32->hitpoint).z = fStack_5a4;
                      pUVar37->x = fStack_5ac;
                      (pDVar32->hitpoint).y = fStack_5a8;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_13,pDVar42,(void *)0x0);
                      if (pPStack_3dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_3dc->enemyhitSet,(PenerateHitInfo *)__this_13,
                                 *(void **)puVar4);
                    }
                  }
                }
                else {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)
                              UnityEngine.GameObject::get_layer
                                        ((UnityEngine_GameObject *)__this_13,(void *)0x0);
                  iVar21 = *(int *)pDVar43;
                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar21 = *(int *)pDVar43;
                  }
                  if (__this_14 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
                    if (pGVar25 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    iVar21 = GameMode::get_ModePlay(pGVar25,(void *)0x0);
                    if ((iVar21 == 9) && (pPStack_3dc->isLocal != false)) {
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      pSVar19 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_13,(void *)0x0);
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      __this_14 = (ProjectileScript *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
                      sVar15 = *(short *)&pPStack_3dc->damage;
                      __this_13 = (Enemy *)(int)sVar15;
                      bVar1 = *(byte *)&pPStack_3dc->gunType;
                      pGVar18 = (GameWorld *)(uint)bVar1;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar6);
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar15,(int)__this_14,false,bVar1,
                                 (void *)0x0);
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        pEStack_3c0 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      pNVar28 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
                      if (pNVar28 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar28,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar26 = (GameWorld *)((int)&pGVar26->klass + 1);
            }
            pEStack_3c0 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_3dc,(void *)0xffffffff);
LAB_000ca068:
            __Unwind_SjLj_Unregister(auStack_3c4);
            return;
          }
        }
        goto LAB_000ca09c;
      }
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_3c0 = (Enemy *)0xffffffff;
      pGVar18 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar32 = pDVar43;
      pPVar30 = __this_11;
      if (pPStack_3dc->weapon != (Weapon *)0x0) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_3dc->weapon,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
        if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        __this_14 = (ProjectileScript *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pPVar30 = (ProjectileScript *)0x0;
        UVar45 = UnityEngine.Transform::get_position(&UStack_51c,pUVar22);
        if (pGVar18 != (GameWorld *)0x0) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar18,(System_String *)__this_13,UVar45,UStack_51c.klass);
          pDVar43 = (DamageProperty *)UStack_51c.m_UnityRuntimeReferenceData.instanceID;
          __this_11 = pPVar30;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
    pGVar18 = (GameWorld *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pUVar29 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    pDVar32 = pDVar43;
    pPVar30 = __this_11;
    if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_3c0 = (Enemy *)0xffffffff;
    __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
    pGVar18 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    pvVar36 = (void *)(uint)*(byte *)(iVar21 + 0xad);
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
       (pvVar36 = *(void **)(iVar21 + 0x60), pvVar36 == (void *)0x0)) {
      pEStack_3c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar21 = *(int *)pGVar18;
      pvVar36 = extraout_r1_00;
    }
    if (__this_14 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_3c0 = (Enemy *)0xffffffff;
      bVar14 = ReflectBackForTime(pPStack_3dc,pvVar36);
      if (bVar14) goto LAB_000ca068;
      pEStack_3c0 = (Enemy *)0xffffffff;
      pDVar32 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_5b0,(void *)0x0);
      pDVar43 = (DamageProperty *)0x0;
      if ((pDVar32 != (DamageProperty *)0x0) && (pDVar32->klass == *(void **)PTR_DAT_0127c750)) {
        pDVar43 = pDVar32;
      }
      pGVar18 = (GameWorld *)0xffffffff;
      unaff_r8 = __this_11;
      if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform !=
          (ThirdPersonStandardCameraScript *)0x0) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  (&UStack_494,(ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UVar46 = UnityEngine.Quaternion::get_identity(apvStack_4a4,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        rotation_00.x = UVar46.w;
        rotation_00.y = (float)extraout_s4_01;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar43,UVar46._0_12_,rotation_00,
                   UStack_494.klass);
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar29,(void *)0x0);
        pDVar43 = (DamageProperty *)0x1;
        pPStack_3dc->destroyed = true;
        pGVar18 = (GameWorld *)UStack_494.m_UnityRuntimeReferenceData.instanceID;
        __this_13 = pEStack_49c;
        __this_14 = pPStack_498;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_13 = (Enemy *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pUVar29 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    if (pUVar29 != (UnityEngine_GameObject *)0x0) {
      pEStack_3c0 = (Enemy *)0xffffffff;
      pPVar33 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
      iVar21 = *(int *)pGVar18;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar18;
      }
      __this_13 = (Enemy *)0xffffffff;
      __this_14 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
      pEStack_3c0 = (Enemy *)0xffffffff;
      pUVar29 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar29 != (UnityEngine_GameObject *)0x0) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        pvVar31 = (void *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
        pvVar36 = *(void **)(*(int *)(*(int *)pGVar18 + 0x50) + 8);
        __this_14 = (ProjectileScript *)(uint)(pvVar31 == pvVar36);
        if (__this_14 == (ProjectileScript *)0x0 && pPVar33 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_3c0 = __this_13;
  func_0x00e899f0();
  pEStack_3c0 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_3c0 = (Enemy *)0xffffffff;
  __this_09 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_604 = 0xca0cf;
  pPStack_620 = unaff_r8;
  pDStack_61c = pDVar32;
  pPStack_618 = pPVar30;
  pGStack_614 = pGVar18;
  pEStack_610 = __this_13;
  pPStack_60c = __this_14;
  ppCStack_608 = &pCStack_338;
  if (cRam0141cad0 == '\0') {
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    uVar16 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar16;
  }
  UStack_664.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_664.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_664.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_638 = 0;
  UStack_664.m_Normal.y = 0.0;
  UStack_664.m_Point.x = 0.0;
  fStack_624 = 0.0;
  uStack_670 = 0;
  uStack_628 = 0;
  uStack_668 = 0;
  UStack_664.m_Normal.z = UStack_664.m_Point.y;
  UStack_664.m_FaceID = (int)UStack_664.m_Point.z;
  UStack_664.m_Distance = UStack_664.m_Normal.x;
  UStack_664.m_UV.x = UStack_664.m_Point.y;
  UStack_664.m_UV.y = UStack_664.m_Point.z;
  UStack_664.m_Collider = (UnityEngine_Collider *)UStack_664.m_Normal.x;
  fStack_634 = UStack_664.m_Point.y;
  fStack_630 = UStack_664.m_Point.z;
  pUStack_62c = (UnityEngine_Collider *)UStack_664.m_Normal.x;
  pUVar22 = UnityEngine.Component::get_transform(__this_09,(void *)0x0);
  if (pUVar22 != (UnityEngine_Transform *)0x0) {
    auVar48._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_67c,pUVar22);
    method_04 = &__this_09[4].m_UnityRuntimeReferenceData;
    __this_03.m_Origin.y = (float)auStack_67c._0_4_;
    __this_03.m_Origin.x = (float)&uStack_638;
    __this_03.m_Origin.z = (float)auStack_67c._4_4_;
    __this_03.m_Direction.x = (float)auStack_67c._8_4_;
    __this_03.m_Direction.y = (float)method_04->instanceID;
    __this_03.m_Direction.z = (float)method_04->cachedPtr;
    UVar45.y = (float)extraout_s4_08;
    UVar45.x = (float)extraout_s3_06;
    UVar45.z = extraout_s5_08;
    auVar48._12_4_ = extraout_s3_06;
    UnityEngine.Ray::_ctor(__this_03,auVar48._0_12_,UVar45,__this_09[5].klass);
    fVar58 = fStack_624;
    uVar16 = uStack_628;
    pUVar35 = pUStack_62c;
    puVar5 = PTR_DAT_0127cc1c;
    fVar44 = auVar48._0_4_;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    ray_00.m_Origin.y = fStack_634;
    ray_00.m_Origin.x = (float)uStack_638;
    ray_00.m_Origin.z = fStack_630;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      fVar44 = (float)func_0x00e97f1c();
      iVar21 = *(int *)puVar5;
    }
    iVar21 = *(int *)(iVar21 + 0x50);
    pvVar36 = (void *)(1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar21 + 8) & 0x1f));
    pUVar56 = &UStack_664;
    uVar59 = 0x40000000;
    uVar60 = 0;
    ray_00.m_Direction.y = (float)uVar16;
    ray_00.m_Direction.x = (float)pUVar35;
    ray_00.m_Direction.z = fVar58;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar56,fVar44,0x40000000,pvVar36);
    if (!bVar14) {
      return;
    }
    __this_04.m_Normal.z = (float)uVar16;
    __this_04.m_Normal.y = (float)pUVar35;
    __this_04.m_FaceID = (int)fVar58;
    __this_04.m_Distance = (float)pUVar56;
    __this_04.m_UV.x = (float)uVar59;
    __this_04.m_UV.y = (float)pvVar36;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar60;
    __this_04.m_Point.y = (float)&UStack_664;
    __this_04.m_Point.x = (float)auStack_688;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
    UVar45 = UnityEngine.RaycastHit::get_normal(__this_04,method_04);
    to.y = (float)extraout_s4_09;
    to.x = (float)extraout_s3_07;
    to.z = extraout_s5_09;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar45,to,(void *)__this_09[4].m_UnityRuntimeReferenceData.instanceID);
    auVar49._4_12_ = extraout_var_00;
    auVar49._0_4_ = 0x431b0000;
    auVar50._0_8_ = auVar49._0_8_;
    auVar50._12_4_ = extraout_r0_05;
    auVar50._8_4_ = extraout_r0_05;
    if (155.0 <= extraout_r0_05) {
      return;
    }
    if (__this_09[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0_05;
    inNormal.z = to.z;
    UVar45 = UnityEngine.Vector3::Reflect(&uStack_694,auVar50._0_12_,inNormal,(void *)0x0);
    uStack_668 = uStack_68c;
    uStack_670 = uStack_694;
    UnityEngine.Vector3::get_normalized(UVar45,&UStack_6a0);
    method_04[1].instanceID = iStack_698;
    *method_04 = UStack_6a0;
    pUVar22 = __this_09[3].klass;
    if (pUVar22 != (UnityEngine_Transform *)0x0) {
      UVar45 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_6ac,pUVar22);
      UVar45 = UnityEngine.Vector3::op_Multiply(auStack_6b8,UVar45,d_02,(void *)0x0);
      b_04.y = (float)extraout_s4_10;
      b_04.x = (float)extraout_s3_08;
      b_04.z = extraout_s5_10;
      UVar45 = UnityEngine.Vector3::op_Addition(apvStack_6c4,UVar45,b_04,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar22,UVar45,apvStack_6c4[0]);
      pvVar36 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_6d4.m_UnityRuntimeReferenceData.cachedPtr = pvVar36;
      pvVar36 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_6d4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar19 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar36,(void *)0x0);
      if ((__this_09[3].klass != (void *)0x0) &&
         (UVar45 = UnityEngine.Transform::get_position(&UStack_6d4,__this_09[3].klass),
         __this_10 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_10,pSVar19,UVar45,UStack_6d4.klass);
        __this_09[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return;
      }
    }
  }
  iStack_7b0 = func_0x00e899f0();
  cVar13 = cRam0141cad8;
  uStack_700 = 0xca3d1;
  ppppCStack_774 = &pppCStack_704;
  puStack_76c = auStackY_9c0 + 0x80;
  puStack_77c = PTR____gxx_personality_sj0_0127c070;
  puStack_778 = &UNK_01258bf4;
  puStack_770 = &UNK_000ca82f;
  uStack_760 = unaff_d8;
  pppCStack_704 = &ppCStack_608;
  __Unwind_SjLj_Register(auStack_794,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_06);
  if (cVar13 == '\0') {
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_824.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_824.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_824.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_7e0 = (void *)0x0;
  puVar41 = &uStack_7d0;
  uStack_7f8 = 0;
  fStack_7e4 = 0.0;
  uStack_830 = 0;
  uStack_7e8 = 0;
  uStack_828 = 0;
  UStack_824.m_Normal.y = 0.0;
  uStack_7d0 = 0;
  UStack_824.m_Point.x = 0.0;
  UStack_824.m_Normal.z = UStack_824.m_Point.y;
  UStack_824.m_FaceID = (int)UStack_824.m_Point.z;
  UStack_824.m_Distance = UStack_824.m_Normal.x;
  UStack_824.m_UV.x = UStack_824.m_Point.y;
  UStack_824.m_UV.y = UStack_824.m_Point.z;
  UStack_824.m_Collider = (UnityEngine_Collider *)UStack_824.m_Normal.x;
  fStack_7f4 = UStack_824.m_Point.y;
  fStack_7f0 = UStack_824.m_Point.z;
  pUStack_7ec = (UnityEngine_Collider *)UStack_824.m_Normal.x;
  fStack_7dc = UStack_824.m_Point.y;
  fStack_7d8 = UStack_824.m_Point.z;
  pUStack_7d4 = (UnityEngine_Collider *)UStack_824.m_Normal.x;
  fStack_7cc = UStack_824.m_Point.y;
  fStack_7c8 = UStack_824.m_Point.z;
  pUStack_7c4 = (UnityEngine_Collider *)UStack_824.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_790 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_790 = (undefined4 *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_790 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_790 = (undefined4 *)0xffffffff;
    pGStack_7ac = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_7ac != (GameWorld *)0x0) {
      puStack_790 = (undefined4 *)0xffffffff;
      pLStack_7a8 = GameWorld::GetPlayer(pGStack_7ac,(void *)0x0);
      puStack_790 = (undefined4 *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar17 != (GameApp *)0x0) {
        puStack_790 = (undefined4 *)0xffffffff;
        pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
        if (pGVar25 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_790 = (undefined4 *)0xffffffff;
        bVar14 = GameMode::IsVSMode(pGVar25,(void *)0x0);
        if ((!bVar14) || (*(char *)(iStack_7b0 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_794);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_790 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_790 = (undefined4 *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          puStack_790 = (undefined4 *)0xffffffff;
          pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (pGVar18 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_790 = (undefined4 *)0xffffffff;
          pvVar36 = GameWorld::GetRemotePlayers(pGVar18,(void *)0x0);
          if (pvVar36 != (void *)0x0) {
            puStack_790 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_840,pvVar36);
            puVar12 = PTR_DAT_0127d368;
            puVar11 = PTR_DAT_0127d26c;
            puVar10 = PTR_DAT_0127d210;
            puVar9 = PTR_DAT_0127d1c4;
            puVar8 = PTR_DAT_0127d178;
            puVar7 = PTR_DAT_0127cc34;
            puVar6 = PTR_DAT_0127cc1c;
            puVar4 = PTR_DAT_0127cae0;
            puVar3 = PTR_DAT_0127cacc;
            puVar2 = PTR_DAT_0127c314;
            uVar16 = 0;
            uStack_7d0 = uStack_840;
            fStack_7cc = fStack_83c;
            fStack_7c8 = fStack_838;
            pUStack_7c4 = pUStack_834;
            uStack_8f0 = 0;
LAB_000caea2:
            puStack_790 = (undefined4 *)0x41;
            uStack_7a4 = uVar16;
            uStack_798 = uVar16;
            bVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_7d0,*(void **)puVar3);
            if (bVar14) {
              uStack_798 = uStack_7a4;
              puStack_790 = (undefined4 *)0x42;
              pPStack_7a0 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_7d0,*(void **)puVar4);
              pvVar36 = *(void **)(iStack_7b0 + 0xbc);
              if (pvVar36 == (void *)0x0) {
                uStack_79c = uStack_7a4;
                puStack_790 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar36 = extraout_r1_01;
              }
              uStack_798 = uStack_7a4;
              puStack_790 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_850,pvVar36);
              pvStack_7e0 = pvStack_850;
              fStack_7dc = fStack_84c;
              fStack_7d8 = fStack_848;
              pUStack_7d4 = pUStack_844;
              do {
                puStack_790 = (undefined4 *)0x7;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_7e0,*(void **)puVar8);
                if (!bVar14) {
                  pPStack_8d8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_790 = (undefined4 *)0x8;
                pPStack_8d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_7e0,*(void **)puVar9);
                if (pPStack_7a0 == (Player *)0x0) {
                  puStack_790 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_790 = (undefined4 *)0x4;
                iVar21 = Player::GetUserID(pPStack_7a0,(void *)0x0);
                uVar54 = CONCAT44(pPStack_8d8,iVar21);
                if (pPStack_8d8 == (PenerateHitInfo *)0x0) {
                  puStack_790 = (undefined4 *)0x5;
                  uVar54 = func_0x00e899f0();
                }
              } while ((int)uVar54 != *(int *)((int)((ulonglong)uVar54 >> 0x20) + 8));
              uStack_8d4 = 0xad;
              UStack_86c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_7e0;
              fStack_85c = fStack_7dc;
              fStack_858 = fStack_7d8;
              pUStack_854 = pUStack_7d4;
              uStack_798 = 0xad;
              puStack_790 = (undefined4 *)0x9;
              iVar21 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar21 == 0) {
                uStack_79c = 0xad;
                puStack_790 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_8d4 = extraout_r1_02;
              }
              puStack_790 = (undefined4 *)0xb;
              uStack_798 = uStack_8d4;
              func_0x00e97d9c(&uStack_7c0,0,*(undefined4 *)puVar2);
              uStack_798 = 0xad;
              puStack_790 = (undefined4 *)0xc;
              (*(code *)*puStack_7bc)(uStack_7c0);
              uVar16 = 0;
              if (pPStack_8d8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar21 = iStack_7b0;
              if (pPStack_7a0 == (Player *)0x0) {
                puStack_790 = (undefined4 *)0xe;
                uStack_79c = uVar16;
                iVar21 = func_0x00e899f0();
                uVar16 = extraout_r2_03;
              }
              pvVar36 = *(void **)(iVar21 + 0xbc);
              puStack_790 = (undefined4 *)0xf;
              uStack_798 = uVar16;
              iVar21 = Player::GetUserID(pPStack_7a0,(void *)0x0);
              puStack_790 = (undefined4 *)0x10;
              uStack_798 = uVar16;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_790 = (undefined4 *)0x11;
              uStack_798 = uVar16;
              pPVar39 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_790 = (undefined4 *)0x12;
              uStack_798 = uVar16;
              System.Object::_ctor(pPVar39,(void *)0x0);
              pPVar39->enemyID = iVar21;
              pPVar39->lastHitTime = extraout_r0_06;
              if (pvVar36 == (void *)0x0) {
                puStack_790 = (undefined4 *)0x13;
                uStack_79c = uVar16;
                func_0x00e899f0();
                pPVar39 = extraout_r1_03;
                pvVar36 = extraout_r3_08;
              }
              puStack_790 = (undefined4 *)0x14;
              uStack_798 = uVar16;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar36,pPVar39,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar41 = (undefined4 *)0xffffffff;
            puStack_790 = (undefined4 *)0xffffffff;
            iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar21 != 0) {
              puStack_790 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_7b8,0,*(undefined4 *)puVar2);
              puStack_790 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_7b4)(uStack_7b8);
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
  puStack_790 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_790 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_790 = puVar41;
  func_0x00e899f0();
  puStack_790 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_8f0);
  return;
code_r0x000ca94a:
  puStack_790 = (undefined4 *)0x15;
  uStack_798 = uVar16;
  bVar14 = PenerateHitInfo::CouldHit(pPStack_8d8,pPStack_8d8);
  if (bVar14) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_790 = (undefined4 *)0x16;
      uStack_798 = uVar16;
      func_0x00e97f1c();
    }
    puStack_790 = (undefined4 *)0x17;
    uStack_798 = uVar16;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar54 = CONCAT44(uVar16,pGVar17);
    if (pGVar17 == (GameApp *)0x0) {
      puStack_790 = (undefined4 *)0x18;
      uStack_79c = uVar16;
      uVar54 = func_0x00e899f0();
    }
    uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
    puStack_790 = (undefined4 *)0x19;
    pGVar25 = GameApp::GetGameMode((GameApp *)uVar54,(void *)0x0);
    uVar54 = CONCAT44(uVar16,pGVar25);
    if (pGVar25 == (GameMode *)0x0) {
      puStack_790 = (undefined4 *)0x1a;
      uStack_79c = uVar16;
      uVar54 = func_0x00e899f0();
    }
    uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
    puStack_790 = (undefined4 *)0x1b;
    bVar14 = GameMode::IsTeamMode((GameMode *)uVar54,(void *)0x0);
    if (bVar14) {
      uVar59 = uVar16;
      if (pPStack_7a0 == (Player *)0x0) {
        puStack_790 = (undefined4 *)0x1c;
        uStack_79c = uVar16;
        func_0x00e899f0();
        uVar59 = extraout_r1_05;
      }
      puStack_790 = (undefined4 *)0x1d;
      uStack_798 = uVar59;
      iVar21 = Player::GetUserID(pPStack_7a0,(void *)0x0);
      puStack_790 = (undefined4 *)0x1e;
      uStack_798 = uVar16;
      pRVar24 = GameWorld::GetRemotePlayerByUserID(pGStack_7ac,iVar21,(void *)0x0);
      if (pRVar24 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_790 = (undefined4 *)0x1f;
      uStack_798 = uVar16;
      bVar14 = Player::IsSameTeam((Player *)pRVar24,(Player *)pLStack_7a8,(void *)0x0);
      if (bVar14) goto LAB_000caea2;
    }
    if (pPStack_7a0 == (Player *)0x0) {
      puStack_790 = (undefined4 *)0x20;
      uStack_79c = uVar16;
      func_0x00e899f0();
      uVar16 = extraout_r1_04;
    }
    puStack_790 = (undefined4 *)0x21;
    uStack_798 = uVar16;
    pUVar22 = Player::GetTransform(pPStack_7a0,(void *)0x0);
    uVar54 = CONCAT44(pUVar22,uVar16);
    if (pUVar22 == (UnityEngine_Transform *)0x0) {
      puStack_790 = (undefined4 *)0x22;
      uStack_79c = uVar16;
      uVar54 = func_0x00e899f0();
    }
    uStack_798 = (undefined4)uVar54;
    puStack_790 = (undefined4 *)0x23;
    auVar51._0_12_ =
         UnityEngine.Transform::get_position(&UStack_86c,(void *)((ulonglong)uVar54 >> 0x20));
    auVar51._12_4_ = x;
    uStack_874 = 0;
    uStack_878 = 0;
    uStack_870 = 0;
    puStack_790 = (undefined4 *)0x24;
    uStack_798 = uVar16;
    UnityEngine.Vector3::_ctor(auVar51._0_12_,x,y,z,&uStack_878);
    puStack_790 = (undefined4 *)0x25;
    b_05.x = auVar51._12_4_;
    b_05.y = (float)extraout_s4_11;
    b_05.z = extraout_s5_11;
    uStack_798 = uVar16;
    UnityEngine.Vector3::op_Addition
              (&UStack_890.m_UnityRuntimeReferenceData.cachedPtr,auVar51._0_12_,b_05,(void *)0x0);
    pvVar36 = *(void **)(iStack_7b0 + 0x30);
    uVar59 = uVar16;
    if (pvVar36 == (void *)0x0) {
      puStack_790 = (undefined4 *)0x26;
      uStack_79c = uVar16;
      func_0x00e899f0();
      pvVar36 = extraout_r1_06;
      uVar59 = extraout_r2_04;
    }
    puStack_790 = (undefined4 *)0x27;
    uStack_798 = uVar59;
    UVar45 = UnityEngine.Transform::get_position(&UStack_890,pvVar36);
    puStack_790 = (undefined4 *)0x28;
    b_06.y = (float)extraout_s4_12;
    b_06.x = (float)extraout_s3_09;
    b_06.z = extraout_s5_12;
    uStack_798 = uVar16;
    UVar45 = UnityEngine.Vector3::op_Subtraction(&uStack_89c,UVar45,b_06,(void *)0x0);
    uStack_828 = uStack_894;
    uStack_830 = uStack_89c;
    puStack_790 = (undefined4 *)0x29;
    uStack_798 = uVar16;
    UnityEngine.Vector3::get_sqrMagnitude(UVar45,&uStack_830);
    auVar52._4_4_ = extraout_r0_07;
    auVar52._0_4_ = extraout_r0_07;
    auVar52._12_4_ = extraout_var_01._8_4_;
    auVar52._8_4_ = *(undefined4 *)(iStack_7b0 + 0x58);
    uVar54 = FloatVectorMult(auVar52._8_8_,auVar52._8_8_,2,0x20);
    if (extraout_r0_07 < (float)uVar54) {
      pvVar36 = *(void **)(iStack_7b0 + 0x30);
      uVar59 = uVar16;
      if (pvVar36 == (void *)0x0) {
        puStack_790 = (undefined4 *)0x2a;
        uStack_79c = uVar16;
        func_0x00e899f0();
        pvVar36 = extraout_r1_07;
        uVar59 = extraout_r2_05;
      }
      puStack_790 = (undefined4 *)0x2b;
      uStack_798 = uVar59;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_8b4 + 0xc),pvVar36);
      pvVar36 = *(void **)(iStack_7b0 + 0x30);
      uVar59 = uVar16;
      if (pvVar36 == (void *)0x0) {
        puStack_790 = (undefined4 *)0x2c;
        uStack_79c = uVar16;
        func_0x00e899f0();
        pvVar36 = extraout_r1_08;
        uVar59 = extraout_r2_06;
      }
      puStack_790 = (undefined4 *)0x2d;
      uStack_798 = uVar59;
      UVar45 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_8b4,pvVar36);
      puStack_790 = (undefined4 *)0x2e;
      b_07.y = (float)extraout_s4_13;
      b_07.x = (float)extraout_s3_10;
      b_07.z = extraout_s5_13;
      uStack_798 = uVar16;
      auVar53._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_8c0,UVar45,b_07,(void *)0x0);
      puStack_790 = (undefined4 *)0x2f;
      __this_05.m_Direction.z = (float)uStack_8bc;
      __this_05.m_Direction.y = (float)uStack_8c0;
      __this_05.m_Origin.y = (float)auStack_8b4._12_4_;
      __this_05.m_Origin.x = (float)&uStack_7f8;
      __this_05.m_Origin.z = (float)(undefined4)uStack_8a4;
      __this_05.m_Direction.x = (float)uStack_8a4._4_4_;
      direction_00.y = (float)b_07.y;
      direction_00.x = (float)extraout_s3_11;
      direction_00.z = b_07.z;
      auVar53._12_4_ = extraout_s3_11;
      uStack_798 = uVar16;
      UnityEngine.Ray::_ctor(__this_05,auVar53._0_12_,direction_00,pvStack_8b8);
      fVar55 = fStack_7e4;
      uVar60 = uStack_7e8;
      pUVar35 = pUStack_7ec;
      fVar44 = fStack_7f0;
      fVar58 = fStack_7f4;
      uVar59 = uStack_7f8;
      distance = auVar53._0_4_;
      iVar23 = *(int *)(iStack_7b0 + 0x58);
      iVar21 = *(int *)puVar6;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        puStack_790 = (undefined4 *)0x30;
        uStack_798 = uVar16;
        distance = (float)func_0x00e97f1c();
        iVar21 = *(int *)puVar6;
      }
      pUVar56 = &UStack_824;
      iVar21 = *(int *)(iVar21 + 0x50);
      puStack_790 = (undefined4 *)0x31;
      uVar57 = 0;
      pvVar36 = (void *)(1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                        );
      ray_01.m_Direction.y = (float)uVar60;
      ray_01.m_Direction.x = (float)pUVar35;
      ray_01.m_Direction.z = fVar55;
      ray_01.m_Origin.y = fVar58;
      ray_01.m_Origin.x = (float)uVar59;
      ray_01.m_Origin.z = fVar44;
      uStack_798 = uVar16;
      bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar56,distance,iVar23,pvVar36);
      if (bVar14) {
        puStack_790 = (undefined4 *)0x32;
        __this_06.m_Normal.z = (float)uVar60;
        __this_06.m_Normal.y = (float)pUVar35;
        __this_06.m_FaceID = (int)fVar55;
        __this_06.m_Distance = (float)pUVar56;
        __this_06.m_UV.x = (float)iVar23;
        __this_06.m_UV.y = (float)pvVar36;
        __this_06.m_Collider = (UnityEngine_Collider *)uVar57;
        __this_06.m_Point.y = 0.0;
        __this_06.m_Point.x = (float)&UStack_824;
        __this_06.m_Normal.x = (float)extraout_r3_07;
        __this_06.m_Point.z = (float)uVar16;
        uStack_798 = uVar16;
        pUVar35 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffff6dc);
        uVar54 = CONCAT44(uVar16,pUVar35);
        if (pUVar35 == (UnityEngine_Collider *)0x0) {
          puStack_790 = (undefined4 *)0x33;
          uStack_79c = uVar16;
          uVar54 = func_0x00e899f0();
        }
        uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
        puStack_790 = (undefined4 *)0x34;
        pUVar29 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar54,(void *)0x0)
        ;
        uVar54 = CONCAT44(uVar16,pUVar29);
        if (pUVar29 == (UnityEngine_GameObject *)0x0) {
          puStack_790 = (undefined4 *)0x35;
          uStack_79c = uVar16;
          uVar54 = func_0x00e899f0();
        }
        uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
        puStack_790 = (undefined4 *)0x36;
        iVar21 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar54,(void *)0x0);
        iVar23 = *(int *)puVar6;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          puStack_790 = (undefined4 *)0x37;
          uStack_798 = uVar16;
          func_0x00e97f1c();
          iVar23 = *(int *)puVar6;
        }
        if (iVar21 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
          uVar60 = *(undefined4 *)(iStack_7b0 + 0x70);
          puStack_790 = (undefined4 *)0x38;
          uStack_798 = uVar16;
          iVar21 = Player::GetUserID(pPStack_7a0,(void *)0x0);
          uVar59 = *(undefined4 *)(iStack_7b0 + 0x44);
          puStack_790 = (undefined4 *)0x39;
          uStack_798 = uVar16;
          pPVar38 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_790 = (undefined4 *)0x3a;
          uStack_798 = uVar16;
          PlayerHitPlayerRequest::_ctor(pPVar38,(short)uVar60,iVar21,false,(byte)uVar59,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_790 = (undefined4 *)0x3b;
            uStack_798 = uVar16;
            func_0x00e97f1c();
          }
          puStack_790 = (undefined4 *)0x3c;
          uStack_798 = uVar16;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar54 = CONCAT44(uVar16,pGVar17);
          if (pGVar17 == (GameApp *)0x0) {
            puStack_790 = (undefined4 *)0x3d;
            uStack_79c = uVar16;
            uVar54 = func_0x00e899f0();
          }
          uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
          puStack_790 = (undefined4 *)0x3e;
          pNVar28 = GameApp::GetNetworkManager((GameApp *)uVar54,(void *)0x0);
          uVar54 = CONCAT44(uVar16,pNVar28);
          if (pNVar28 == (NetworkManager *)0x0) {
            puStack_790 = (undefined4 *)0x3f;
            uStack_79c = uVar16;
            uVar54 = func_0x00e899f0();
          }
          uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
          puStack_790 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar54,pPVar38,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}
