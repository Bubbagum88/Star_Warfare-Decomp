// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__SetGameObject (Player_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x71a34

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetGameObject(Player *__this,UnityEngine_GameObject *obj,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  Player *pPVar7;
  bool bVar8;
  undefined4 uVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Collider *pUVar11;
  UnityEngine_Animation *pUVar12;
  UnityEngine_AnimationState *pUVar13;
  void *pvVar14;
  System_String *pSVar15;
  float extraout_r0;
  GameApp *__this_01;
  GameWorld *__this_02;
  float extraout_r0_00;
  UnityEngine_Object *pUVar16;
  UnityEngine_GUILayer *pUVar17;
  int iVar18;
  UnityEngine_GUILayoutEntry *pUVar19;
  int iVar20;
  UnityEngine_GUILayoutEntry *method_00;
  void *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_10;
  int extraout_r2_01;
  int iVar21;
  int extraout_r2_02;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  int extraout_r3_01;
  int extraout_r3_02;
  UnityEngine_CharacterController *pUVar22;
  void **__this_03;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  undefined1 *index;
  byte *pbVar26;
  System_String *pSVar27;
  UnityEngine_Transform *unaff_r6;
  undefined *unaff_r8;
  UnityEngine_Object *original;
  Player *pPVar28;
  Player *unaff_r11;
  float distance;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar29;
  undefined4 extraout_s3;
  float x;
  undefined1 auVar30 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar31 [16];
  float d;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined8 uVar35;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_3d0;
  undefined4 *puStackY_3cc;
  int iStackY_3c8;
  undefined *puStackY_3c4;
  int *****pppppiStackY_3c0;
  undefined4 uStackY_3bc;
  undefined4 uStackY_3b8;
  undefined4 *puStackY_3b4;
  UnityEngine_Object *pUStackY_3b0;
  Player *pPStackY_3ac;
  int iStackY_3a8;
  int iStackY_3a4;
  byte *pbStackY_3a0;
  int iStackY_39c;
  int ****ppppiStackY_398;
  undefined4 uStackY_394;
  undefined1 auStackY_390 [4];
  undefined4 *puStackY_38c;
  undefined4 *puStackY_388;
  undefined4 uStackY_384;
  undefined4 uStackY_380;
  undefined4 uStackY_37c;
  undefined4 uStackY_378;
  undefined4 uStackY_374;
  undefined4 uStackY_370;
  undefined4 uStackY_36c;
  undefined4 uStackY_368;
  undefined4 uStackY_364;
  undefined4 *puStackY_360;
  undefined4 uStackY_35c;
  undefined4 *puStackY_358;
  undefined1 auStackY_354 [4];
  uint uStackY_350;
  undefined *puStackY_33c;
  undefined *puStackY_338;
  int ****ppppiStackY_334;
  undefined *puStackY_330;
  undefined1 *puStackY_32c;
  undefined8 uStackY_320;
  undefined8 uStackY_318;
  int ***pppiStackY_2bc;
  undefined4 uStackY_2b8;
  int iStackY_2b4;
  void *pvStackY_2b0;
  void *pvStackY_2ac;
  int iStackY_2a8;
  void *pvStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 *puStackY_29c;
  undefined4 *puStackY_298;
  UnityEngine_Transform UStackY_294;
  void *apvStackY_284 [2];
  undefined4 uStackY_27c;
  void *pvStackY_278;
  void *pvStackY_274;
  int iStackY_270;
  undefined1 auStackY_26c [8];
  undefined4 uStackY_264;
  undefined1 auStackY_260 [8];
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  undefined1 auStackY_248 [8];
  undefined4 uStackY_240;
  UnityEngine_Transform UStackY_23c;
  Player *pPStackY_22c;
  Player *pPStackY_228;
  void **ppvStackY_224;
  uint uStackY_220;
  int iStackY_21c;
  int **ppiStackY_218;
  undefined4 uStackY_214;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  void *pvStack_1b0;
  undefined1 auStack_1ac [24];
  void *pvStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  UnityEngine_Transform UStack_17c;
  float fStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [24];
  void *pvStack_14c;
  float fStack_148;
  float fStack_144;
  UnityEngine_Collider *pUStack_140;
  UnityEngine_RaycastHit UStack_13c;
  undefined4 uStack_110;
  float fStack_10c;
  float fStack_108;
  UnityEngine_Collider *pUStack_104;
  undefined4 uStack_100;
  Player *pPStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  void *pvStack_ec;
  float fStack_e8;
  float fStack_e4;
  UnityEngine_Collider *pUStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  UnityEngine_Transform *pUStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int **ppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int *piStack_3c;
  undefined4 uStack_38;
  Player *pPStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  
  if (cRam0141c560 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar9;
    uVar9 = func_0x00e8e7f8(0xc2);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
    uVar9 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar9;
    uVar9 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x165);
    *(undefined4 *)PTR_DAT_0127d054 = uVar9;
    uVar9 = func_0x00e8f1d0(0x166);
    *(undefined4 *)PTR_DAT_0127d058 = uVar9;
    uVar9 = func_0x00e8f1d0(0x167);
    *(undefined4 *)PTR_DAT_0127d05c = uVar9;
    uVar9 = func_0x00e8f1d0(0x168);
    *(undefined4 *)PTR_DAT_0127d060 = uVar9;
    uVar9 = func_0x00e8f1d0(0x169);
    *(undefined4 *)PTR_DAT_0127d064 = uVar9;
    uVar9 = func_0x00e8f1d0(0x16a);
    *(undefined4 *)PTR_DAT_0127d068 = uVar9;
    uVar9 = func_0x00e8f1d0(0x16b);
    *(undefined4 *)PTR_DAT_0127d06c = uVar9;
    uVar9 = func_0x00e8f1d0(0x16c);
    *(undefined4 *)PTR_DAT_0127d070 = uVar9;
    uVar9 = func_0x00e8f1d0(0x16d);
    *(undefined4 *)PTR_DAT_0127d074 = uVar9;
    uVar9 = func_0x00e8f1d0(0x16e);
    cRam0141c560 = '\x01';
    *(undefined4 *)PTR_DAT_0127d078 = uVar9;
  }
  __this->playerObj = obj;
  pPVar28 = __this;
  if (obj != (UnityEngine_GameObject *)0x0) {
    pUVar10 = UnityEngine.GameObject::get_transform(obj,(void *)0x0);
    __this->playerTransform = pUVar10;
    if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_collider(__this->playerObj,(void *)0x0);
      pUVar22 = (UnityEngine_CharacterController *)0x0;
      if ((pUVar11 != (UnityEngine_Collider *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127ca48)
         ) {
        pUVar22 = (UnityEngine_CharacterController *)pUVar11;
      }
      __this->cc = pUVar22;
      if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
        pUVar12 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
        unaff_r6 = (UnityEngine_Transform *)PTR_DAT_0127c980;
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar12 != (UnityEngine_Animation *)0x0) {
          pUVar13 = UnityEngine.Animation::get_Item
                              (pUVar12,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x20)
                               ,(void *)0x0);
          bVar8 = UnityEngine.TrackedReference::op_Inequality
                            ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                             (UnityEngine_TrackedReference *)0x0,(void *)0x0);
          if (bVar8) {
            if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
              pUVar12 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
                 (pUVar13 = UnityEngine.Animation::get_Item
                                      (pUVar12,*(System_String **)
                                                (*(int *)(*(int *)unaff_r6 + 0x50) + 0x20),
                                       (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0))
              {
                UnityEngine.AnimationState::set_layer(pUVar13,-1,(void *)0x0);
                goto LAB_00075c98;
              }
            }
          }
          else {
LAB_00075c98:
            if ((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
               (pUVar12 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
               puVar1 = PTR_DAT_0127ce48, pUVar12 != (UnityEngine_Animation *)0x0)) {
              pUVar13 = UnityEngine.Animation::get_Item
                                  (pUVar12,*(System_String **)PTR_DAT_0127ce48,(void *)0x0);
              bVar8 = UnityEngine.TrackedReference::op_Inequality
                                ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                                 (UnityEngine_TrackedReference *)0x0,(void *)0x0);
              if (bVar8) {
                if (((__this->playerObj == (UnityEngine_GameObject *)0x0) ||
                    (pUVar12 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
                    pUVar12 == (UnityEngine_Animation *)0x0)) ||
                   (pUVar13 = UnityEngine.Animation::get_Item
                                        (pUVar12,*(System_String **)puVar1,(void *)0x0),
                   pUVar13 == (UnityEngine_AnimationState *)0x0)) goto LAB_00076356;
                UnityEngine.AnimationState::set_layer(pUVar13,-1,(void *)0x0);
              }
              if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                pUVar12 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0);
                if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (pUVar12 != (UnityEngine_Animation *)0x0) {
                  pUVar13 = UnityEngine.Animation::get_Item
                                      (pUVar12,*(System_String **)
                                                (*(int *)(*(int *)unaff_r6 + 0x50) + 0x24),
                                       (void *)0x0);
                  bVar8 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (bVar8) {
                    if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                      pUVar12 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0)
                      ;
                      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
                         (pUVar13 = UnityEngine.Animation::get_Item
                                              (pUVar12,*(System_String **)
                                                        (*(int *)(*(int *)unaff_r6 + 0x50) + 0x24),
                                               (void *)0x0),
                         pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                        UnityEngine.AnimationState::set_layer(pUVar13,-1,(void *)0x0);
                        goto LAB_00075d98;
                      }
                    }
                  }
                  else {
LAB_00075d98:
                    if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                      pUVar12 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0)
                      ;
                      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pUVar12 != (UnityEngine_Animation *)0x0) {
                        pUVar13 = UnityEngine.Animation::get_Item
                                            (pUVar12,*(System_String **)
                                                      (*(int *)(*(int *)unaff_r6 + 0x50) + 0x28),
                                             (void *)0x0);
                        bVar8 = UnityEngine.TrackedReference::op_Inequality
                                          ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                                           (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                        if (bVar8) {
                          if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                            pUVar12 = UnityEngine.GameObject::get_animation
                                                (__this->playerObj,(void *)0x0);
                            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
                               (pUVar13 = UnityEngine.Animation::get_Item
                                                    (pUVar12,*(System_String **)
                                                              (*(int *)(*(int *)unaff_r6 + 0x50) +
                                                              0x28),(void *)0x0),
                               pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                              UnityEngine.AnimationState::set_layer(pUVar13,-1,(void *)0x0);
                              goto LAB_00075e30;
                            }
                          }
                        }
                        else {
LAB_00075e30:
                          if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                            pUVar12 = UnityEngine.GameObject::get_animation
                                                (__this->playerObj,(void *)0x0);
                            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            if (pUVar12 != (UnityEngine_Animation *)0x0) {
                              pUVar13 = UnityEngine.Animation::get_Item
                                                  (pUVar12,*(System_String **)
                                                            (*(int *)(*(int *)unaff_r6 + 0x50) +
                                                            0x2c),(void *)0x0);
                              bVar8 = UnityEngine.TrackedReference::op_Inequality
                                                ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13
                                                 ,(UnityEngine_TrackedReference *)0x0,(void *)0x0);
                              if (bVar8) {
                                if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                                  pUVar12 = UnityEngine.GameObject::get_animation
                                                      (__this->playerObj,(void *)0x0);
                                  if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
                                     (pUVar13 = UnityEngine.Animation::get_Item
                                                          (pUVar12,*(System_String **)
                                                                    (*(int *)(*(int *)unaff_r6 +
                                                                             0x50) + 0x2c),
                                                           (void *)0x0),
                                     pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                                    UnityEngine.AnimationState::set_layer(pUVar13,-1,(void *)0x0);
                                    goto LAB_00075ec8;
                                  }
                                }
                              }
                              else {
LAB_00075ec8:
                                if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                                  pUVar12 = UnityEngine.GameObject::get_animation
                                                      (__this->playerObj,(void *)0x0);
                                  if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                    pUVar13 = UnityEngine.Animation::get_Item
                                                        (pUVar12,*(System_String **)
                                                                  (*(int *)(*(int *)unaff_r6 + 0x50)
                                                                  + 0x30),(void *)0x0);
                                    bVar8 = UnityEngine.TrackedReference::op_Inequality
                                                      ((void *)0x0,
                                                       (UnityEngine_TrackedReference *)pUVar13,
                                                       (UnityEngine_TrackedReference *)0x0,
                                                       (void *)0x0);
                                    pvVar14 = extraout_r3;
                                    if (bVar8) {
                                      if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                                        pUVar12 = UnityEngine.GameObject::get_animation
                                                            (__this->playerObj,(void *)0x0);
                                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
                                           (pUVar13 = UnityEngine.Animation::get_Item
                                                                (pUVar12,*(System_String **)
                                                                          (*(int *)(*(int *)unaff_r6
                                                                                   + 0x50) + 0x30),
                                                                 (void *)0x0),
                                           pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                                          UnityEngine.AnimationState::set_layer
                                                    (pUVar13,-1,(void *)0x0);
                                          pvVar14 = extraout_r3_00;
                                          goto LAB_00075f60;
                                        }
                                      }
                                    }
                                    else {
LAB_00075f60:
                                      pPStack_34 = (Player *)unaff_r6;
                                      piStack_24 = (int *)PTR_DAT_0127cdb8;
                                      SetLowerBodyAnimation
                                                (__this,*(System_String **)PTR_DAT_0127cdb8,-1,
                                                 pvVar14);
                                      puStack_28 = (undefined4 *)PTR_DAT_0127d054;
                                      SetLowerBodyAnimation
                                                (__this,*(System_String **)PTR_DAT_0127d054,-1,
                                                 method_11);
                                      puStack_2c = (undefined4 *)PTR_DAT_0127d058;
                                      SetLowerBodyAnimation
                                                (__this,*(System_String **)PTR_DAT_0127d058,-1,
                                                 method_12);
                                      puStack_30 = (undefined4 *)PTR_DAT_0127d05c;
                                      SetLowerBodyAnimation
                                                (__this,*(System_String **)PTR_DAT_0127d05c,-1,
                                                 method_13);
                                      unaff_r8 = PTR_DAT_0127d060;
                                      SetLowerBodyAnimation
                                                (__this,*(System_String **)PTR_DAT_0127d060,-1,
                                                 method_14);
                                      puVar1 = PTR_DAT_0127d064;
                                      SetLowerBodyAnimation
                                                (__this,*(System_String **)PTR_DAT_0127d064,-1,
                                                 method_15);
                                      pPVar28 = (Player *)PTR_DAT_0127d068;
                                      SetLowerBodyAnimation
                                                (__this,*(System_String **)PTR_DAT_0127d068,-1,
                                                 method_16);
                                      unaff_r6 = (UnityEngine_Transform *)PTR_DAT_0127d06c;
                                      SetLowerBodyAnimation
                                                (__this,*(System_String **)PTR_DAT_0127d06c,-1,
                                                 method_17);
                                      puVar2 = PTR_DAT_0127d070;
                                      SetLowerBodyAnimation
                                                (__this,*(System_String **)PTR_DAT_0127d070,-1,
                                                 method_18);
                                      AddMixingTransformAnimation
                                                (__this,(System_String *)*piStack_24,method_01);
                                      AddMixingTransformAnimation
                                                (__this,(System_String *)*puStack_28,method_02);
                                      AddMixingTransformAnimation
                                                (__this,(System_String *)*puStack_2c,method_03);
                                      AddMixingTransformAnimation
                                                (__this,(System_String *)*puStack_30,method_04);
                                      AddMixingTransformAnimation
                                                (__this,*(System_String **)unaff_r8,method_05);
                                      AddMixingTransformAnimation
                                                (__this,*(System_String **)puVar1,method_06);
                                      AddMixingTransformAnimation(__this,pPVar28->klass,method_07);
                                      AddMixingTransformAnimation(__this,unaff_r6->klass,method_08);
                                      AddMixingTransformAnimation
                                                (__this,*(System_String **)puVar2,method_09);
                                      unaff_r11 = __this;
                                      if (__this->playerObj != (UnityEngine_GameObject *)0x0) {
                                        pUVar12 = UnityEngine.GameObject::get_animation
                                                            (__this->playerObj,(void *)0x0);
                                        pPVar7 = pPStack_34;
                                        pvVar14 = pPStack_34->klass;
                                        if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) &&
                                           (*(int *)((int)pvVar14 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          pvVar14 = pPVar7->klass;
                                        }
                                        unaff_r8 = PTR_DAT_0127c380;
                                        unaff_r6 = *(UnityEngine_Transform **)
                                                    (*(int *)((int)pvVar14 + 0x50) + 0x3c);
                                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0)
                                           && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        piStack_24 = (int *)PTR_DAT_0127d074;
                                        pSVar15 = System.String::Concat
                                                            ((void *)0x0,(System_String *)unaff_r6,
                                                             *(System_String **)PTR_DAT_0127d074,
                                                             (void *)0x0);
                                        pPVar28 = pPVar7;
                                        if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                          pUVar13 = UnityEngine.Animation::get_Item
                                                              (pUVar12,pSVar15,(void *)0x0);
                                          bVar8 = UnityEngine.TrackedReference::op_Inequality
                                                            ((void *)0x0,
                                                             (UnityEngine_TrackedReference *)pUVar13
                                                             ,(UnityEngine_TrackedReference *)0x0,
                                                             (void *)0x0);
                                          if (bVar8) {
                                            if (__this->playerObj != (UnityEngine_GameObject *)0x0)
                                            {
                                              pUVar12 = UnityEngine.GameObject::get_animation
                                                                  (__this->playerObj,(void *)0x0);
                                              pvVar14 = pPVar7->klass;
                                              if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) &&
                                                 (*(int *)((int)pvVar14 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                pvVar14 = pPVar7->klass;
                                              }
                                              unaff_r6 = *(UnityEngine_Transform **)
                                                          (*(int *)((int)pvVar14 + 0x50) + 0x3c);
                                              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pSVar15 = System.String::Concat
                                                                  ((void *)0x0,
                                                                   (System_String *)unaff_r6,
                                                                   (System_String *)*piStack_24,
                                                                   (void *)0x0);
                                              if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                                pUVar13 = UnityEngine.Animation::get_Item
                                                                    (pUVar12,pSVar15,(void *)0x0);
                                                puVar1 = PTR_DAT_0127ca34;
                                                unaff_r6 = __this->playerTransform;
                                                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                if ((unaff_r6 != (UnityEngine_Transform *)0x0) &&
                                                   (pUVar10 = UnityEngine.Transform::Find
                                                                        (unaff_r6,*(System_String **
                                                                                   )(*(int *)(*(int 
                                                  *)puVar1 + 0x50) + 8),(void *)0x0),
                                                  pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                                                  UnityEngine.AnimationState::AddMixingTransform
                                                            (pUVar13,pUVar10,(void *)0x0);
                                                  goto LAB_000761ee;
                                                }
                                              }
                                            }
                                          }
                                          else {
LAB_000761ee:
                                            if (__this->playerObj != (UnityEngine_GameObject *)0x0)
                                            {
                                              pUVar12 = UnityEngine.GameObject::get_animation
                                                                  (__this->playerObj,(void *)0x0);
                                              pvVar14 = pPVar7->klass;
                                              if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) &&
                                                 (*(int *)((int)pvVar14 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                pvVar14 = pPVar7->klass;
                                              }
                                              unaff_r6 = *(UnityEngine_Transform **)
                                                          (*(int *)((int)pvVar14 + 0x50) + 0x3c);
                                              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pPVar28 = (Player *)PTR_DAT_0127d078;
                                              pSVar15 = System.String::Concat
                                                                  ((void *)0x0,
                                                                   (System_String *)unaff_r6,
                                                                   *(System_String **)
                                                                    PTR_DAT_0127d078,(void *)0x0);
                                              if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                                pUVar13 = UnityEngine.Animation::get_Item
                                                                    (pUVar12,pSVar15,(void *)0x0);
                                                bVar8 = UnityEngine.TrackedReference::op_Inequality
                                                                  ((void *)0x0,
                                                                   (UnityEngine_TrackedReference *)
                                                                   pUVar13,(
                                                  UnityEngine_TrackedReference *)0x0,(void *)0x0);
                                                pvVar14 = extraout_r2;
                                                if (bVar8) {
                                                  if (__this->playerObj !=
                                                      (UnityEngine_GameObject *)0x0) {
                                                    pUVar12 = UnityEngine.GameObject::get_animation
                                                                        (__this->playerObj,
                                                                         (void *)0x0);
                                                    pvVar14 = pPVar7->klass;
                                                    if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0)
                                                       && (*(int *)((int)pvVar14 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      pvVar14 = pPVar7->klass;
                                                    }
                                                    unaff_r6 = *(UnityEngine_Transform **)
                                                                (*(int *)((int)pvVar14 + 0x50) +
                                                                0x3c);
                                                    if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)unaff_r8 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pSVar15 = System.String::Concat
                                                                        ((void *)0x0,
                                                                         (System_String *)unaff_r6,
                                                                         pPVar28->klass,(void *)0x0)
                                                    ;
                                                    if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                                      pUVar13 = UnityEngine.Animation::get_Item
                                                                          (pUVar12,pSVar15,
                                                                           (void *)0x0);
                                                      puVar1 = PTR_DAT_0127ca34;
                                                      unaff_r6 = __this->playerTransform;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      if ((unaff_r6 != (UnityEngine_Transform *)0x0)
                                                         && (pUVar10 = UnityEngine.Transform::Find
                                                                                 (unaff_r6,*(
                                                  System_String **)
                                                  (*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0)
                                                  , pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                                                    UnityEngine.AnimationState::AddMixingTransform
                                                              (pUVar13,pUVar10,(void *)0x0);
                                                    pvVar14 = extraout_r2_00;
                                                    goto LAB_00076316;
                                                  }
                                                  }
                                                  }
                                                }
                                                else {
LAB_00076316:
                                                  if (__this->playerSkill != (PlayerSkill *)0x0) {
                                                    PlayerSkill::GetSkill
                                                              (__this->playerSkill,0x1b,pvVar14);
                                                    if (extraout_r0 <= 0.0) {
                                                      return;
                                                    }
                                                    AddMixingTransformAnimation
                                                              (__this,(System_String *)*piStack_24,
                                                               method_10);
                                                    pSVar15 = pPVar28->klass;
                                                    if (cRam0141c558 == '\0') {
                                                      uVar9 = func_0x00e8e7f8(0xc2);
                                                      *(undefined4 *)PTR_DAT_0127c980 = uVar9;
                                                      uVar9 = func_0x00e8e7f8(1);
                                                      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                                                      uVar9 = func_0x00e8e7f8(0xcb);
                                                      cRam0141c558 = '\x01';
                                                      *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
                                                    }
                                                    if (__this->playerObj !=
                                                        (UnityEngine_GameObject *)0x0) {
                                                      pUVar12 = UnityEngine.GameObject::
                                                                get_animation(__this->playerObj,
                                                                              (void *)0x0);
                                                      piVar23 = (int *)PTR_DAT_0127c980;
                                                      iVar20 = *(int *)PTR_DAT_0127c980;
                                                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar20 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar20 = *piVar23;
                                                      }
                                                      piVar24 = (int *)PTR_DAT_0127c380;
                                                      pSVar27 = *(System_String **)
                                                                 (*(int *)(iVar20 + 0x50) + 0xc);
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pSVar27 = System.String::Concat
                                                                          ((void *)0x0,pSVar27,
                                                                           pSVar15,(void *)0x0);
                                                      if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                                        pUVar13 = UnityEngine.Animation::get_Item
                                                                            (pUVar12,pSVar27,
                                                                             (void *)0x0);
                                                        bVar8 = UnityEngine.TrackedReference::
                                                                op_Inequality((void *)0x0,
                                                                              (
                                                  UnityEngine_TrackedReference *)pUVar13,
                                                  (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                                                  if (bVar8) {
                                                    if (__this->playerObj ==
                                                        (UnityEngine_GameObject *)0x0)
                                                    goto LAB_0007b3b6;
                                                    pUVar12 = UnityEngine.GameObject::get_animation
                                                                        (__this->playerObj,
                                                                         (void *)0x0);
                                                    iVar20 = *piVar23;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *piVar23;
                                                    }
                                                    piStack_24 = piVar24;
                                                    pSVar27 = *(System_String **)
                                                               (*(int *)(iVar20 + 0x50) + 0xc);
                                                    if (((*(byte *)(*piVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(*piVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pSVar27 = System.String::Concat
                                                                        ((void *)0x0,pSVar27,pSVar15
                                                                         ,(void *)0x0);
                                                    if (pUVar12 == (UnityEngine_Animation *)0x0)
                                                    goto LAB_0007b3b6;
                                                    pUVar13 = UnityEngine.Animation::get_Item
                                                                        (pUVar12,pSVar27,(void *)0x0
                                                                        );
                                                    puVar1 = PTR_DAT_0127ca34;
                                                    pUVar10 = __this->playerTransform;
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    if ((pUVar10 == (UnityEngine_Transform *)0x0) ||
                                                       (pUVar10 = UnityEngine.Transform::Find
                                                                            (pUVar10,*(System_String
                                                                                       **)(*(int *)(
                                                  *(int *)puVar1 + 0x50) + 8),(void *)0x0),
                                                  pUVar13 == (UnityEngine_AnimationState *)0x0))
                                                  goto LAB_0007b3b6;
                                                  UnityEngine.AnimationState::AddMixingTransform
                                                            (pUVar13,pUVar10,(void *)0x0);
                                                  piVar24 = piStack_24;
                                                  }
                                                  if (__this->playerObj !=
                                                      (UnityEngine_GameObject *)0x0) {
                                                    pUVar12 = UnityEngine.GameObject::get_animation
                                                                        (__this->playerObj,
                                                                         (void *)0x0);
                                                    iVar20 = *piVar23;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *piVar23;
                                                    }
                                                    pSVar27 = *(System_String **)
                                                               (*(int *)(iVar20 + 0x50) + 0x38);
                                                    if (((*(byte *)(*piVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(*piVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pSVar27 = System.String::Concat
                                                                        ((void *)0x0,pSVar27,pSVar15
                                                                         ,(void *)0x0);
                                                    if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                                      pUVar13 = UnityEngine.Animation::get_Item
                                                                          (pUVar12,pSVar27,
                                                                           (void *)0x0);
                                                      bVar8 = UnityEngine.TrackedReference::
                                                              op_Inequality((void *)0x0,
                                                                            (
                                                  UnityEngine_TrackedReference *)pUVar13,
                                                  (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                                                  if (bVar8) {
                                                    if (__this->playerObj ==
                                                        (UnityEngine_GameObject *)0x0)
                                                    goto LAB_0007b3b6;
                                                    pUVar12 = UnityEngine.GameObject::get_animation
                                                                        (__this->playerObj,
                                                                         (void *)0x0);
                                                    iVar20 = *piVar23;
                                                    piStack_24 = piVar23;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *piStack_24;
                                                    }
                                                    pSVar27 = *(System_String **)
                                                               (*(int *)(iVar20 + 0x50) + 0x38);
                                                    if (((*(byte *)(*piVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(*piVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pSVar27 = System.String::Concat
                                                                        ((void *)0x0,pSVar27,pSVar15
                                                                         ,(void *)0x0);
                                                    if (pUVar12 == (UnityEngine_Animation *)0x0)
                                                    goto LAB_0007b3b6;
                                                    pUVar13 = UnityEngine.Animation::get_Item
                                                                        (pUVar12,pSVar27,(void *)0x0
                                                                        );
                                                    puVar1 = PTR_DAT_0127ca34;
                                                    pUVar10 = __this->playerTransform;
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    if ((pUVar10 == (UnityEngine_Transform *)0x0) ||
                                                       (pUVar10 = UnityEngine.Transform::Find
                                                                            (pUVar10,*(System_String
                                                                                       **)(*(int *)(
                                                  *(int *)puVar1 + 0x50) + 8),(void *)0x0),
                                                  pUVar13 == (UnityEngine_AnimationState *)0x0))
                                                  goto LAB_0007b3b6;
                                                  UnityEngine.AnimationState::AddMixingTransform
                                                            (pUVar13,pUVar10,(void *)0x0);
                                                  piVar23 = piStack_24;
                                                  }
                                                  if (__this->playerObj !=
                                                      (UnityEngine_GameObject *)0x0) {
                                                    pUVar12 = UnityEngine.GameObject::get_animation
                                                                        (__this->playerObj,
                                                                         (void *)0x0);
                                                    iVar20 = *piVar23;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *piVar23;
                                                    }
                                                    pSVar27 = *(System_String **)
                                                               (*(int *)(iVar20 + 0x50) + 0x20);
                                                    if (((*(byte *)(*piVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(*piVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pSVar27 = System.String::Concat
                                                                        ((void *)0x0,pSVar27,pSVar15
                                                                         ,(void *)0x0);
                                                    if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                                      pUVar13 = UnityEngine.Animation::get_Item
                                                                          (pUVar12,pSVar27,
                                                                           (void *)0x0);
                                                      bVar8 = UnityEngine.TrackedReference::
                                                              op_Inequality((void *)0x0,
                                                                            (
                                                  UnityEngine_TrackedReference *)pUVar13,
                                                  (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                                                  if (bVar8) {
                                                    if (__this->playerObj ==
                                                        (UnityEngine_GameObject *)0x0)
                                                    goto LAB_0007b3b6;
                                                    pUVar12 = UnityEngine.GameObject::get_animation
                                                                        (__this->playerObj,
                                                                         (void *)0x0);
                                                    iVar20 = *piVar23;
                                                    piStack_24 = piVar23;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *piStack_24;
                                                    }
                                                    pSVar27 = *(System_String **)
                                                               (*(int *)(iVar20 + 0x50) + 0x20);
                                                    if (((*(byte *)(*piVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(*piVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pSVar27 = System.String::Concat
                                                                        ((void *)0x0,pSVar27,pSVar15
                                                                         ,(void *)0x0);
                                                    if (pUVar12 == (UnityEngine_Animation *)0x0)
                                                    goto LAB_0007b3b6;
                                                    pUVar13 = UnityEngine.Animation::get_Item
                                                                        (pUVar12,pSVar27,(void *)0x0
                                                                        );
                                                    puVar1 = PTR_DAT_0127ca34;
                                                    pUVar10 = __this->playerTransform;
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    if ((pUVar10 == (UnityEngine_Transform *)0x0) ||
                                                       (pUVar10 = UnityEngine.Transform::Find
                                                                            (pUVar10,*(System_String
                                                                                       **)(*(int *)(
                                                  *(int *)puVar1 + 0x50) + 8),(void *)0x0),
                                                  pUVar13 == (UnityEngine_AnimationState *)0x0))
                                                  goto LAB_0007b3b6;
                                                  UnityEngine.AnimationState::AddMixingTransform
                                                            (pUVar13,pUVar10,(void *)0x0);
                                                  piVar23 = piStack_24;
                                                  }
                                                  if (__this->playerObj !=
                                                      (UnityEngine_GameObject *)0x0) {
                                                    pUVar12 = UnityEngine.GameObject::get_animation
                                                                        (__this->playerObj,
                                                                         (void *)0x0);
                                                    iVar20 = *piVar23;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *piVar23;
                                                    }
                                                    pSVar27 = *(System_String **)
                                                               (*(int *)(iVar20 + 0x50) + 0x34);
                                                    if (((*(byte *)(*piVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(*piVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pSVar27 = System.String::Concat
                                                                        ((void *)0x0,pSVar27,pSVar15
                                                                         ,(void *)0x0);
                                                    if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                                      pUVar13 = UnityEngine.Animation::get_Item
                                                                          (pUVar12,pSVar27,
                                                                           (void *)0x0);
                                                      bVar8 = UnityEngine.TrackedReference::
                                                              op_Inequality((void *)0x0,
                                                                            (
                                                  UnityEngine_TrackedReference *)pUVar13,
                                                  (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                                                  if (!bVar8) {
                                                    return;
                                                  }
                                                  if (__this->playerObj !=
                                                      (UnityEngine_GameObject *)0x0) {
                                                    pUVar12 = UnityEngine.GameObject::get_animation
                                                                        (__this->playerObj,
                                                                         (void *)0x0);
                                                    iVar20 = *piVar23;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *piVar23;
                                                    }
                                                    pSVar27 = *(System_String **)
                                                               (*(int *)(iVar20 + 0x50) + 0x34);
                                                    if (((*(byte *)(*piVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(*piVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pSVar15 = System.String::Concat
                                                                        ((void *)0x0,pSVar27,pSVar15
                                                                         ,(void *)0x0);
                                                    if (pUVar12 != (UnityEngine_Animation *)0x0) {
                                                      pUVar13 = UnityEngine.Animation::get_Item
                                                                          (pUVar12,pSVar15,
                                                                           (void *)0x0);
                                                      puVar1 = PTR_DAT_0127ca34;
                                                      pUVar10 = __this->playerTransform;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      if ((pUVar10 != (UnityEngine_Transform *)0x0)
                                                         && (pUVar10 = UnityEngine.Transform::Find
                                                                                 (pUVar10,*(
                                                  System_String **)
                                                  (*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0)
                                                  , pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                                                    if (pcRam01423e3c == (code *)0x0) {
                                                      pcRam01423e3c =
                                                           (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::AddMixingTransform(UnityEngine.Transform,System.Boolean)"
                                                  ,pUVar10,0);
                                                  }
                    /* WARNING: Could not recover jumptable at 0x004f075e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                  (*pcRam01423e3c)(pUVar13,pUVar10,1);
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
LAB_0007b3b6:
                                                  func_0x00e899f0();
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
LAB_00076356:
  iVar20 = func_0x00e899f0();
  uStack_38 = 0x7635b;
  puStack_ac = auStackY_248 + 0x38;
  uVar25 = (uint)bRam0141c5b0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01258010;
  puStack_b0 = &UNK_0007679b;
  ppiStack_b4 = &piStack_3c;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_d4);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar9;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar9;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar9;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar9;
    bRam0141c5b0 = 1;
  }
  UStack_13c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_13c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_13c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_ec = (void *)0x0;
  uStack_110 = 0;
  fStack_f4 = 0.0;
  pvStack_f8 = (void *)0x0;
  pPStack_fc = (Player *)0x0;
  uStack_f0 = 0;
  uStack_100 = 0;
  UStack_13c.m_Normal.y = 0.0;
  UStack_13c.m_Point.x = 0.0;
  UStack_13c.m_Normal.z = UStack_13c.m_Point.y;
  UStack_13c.m_FaceID = (int)UStack_13c.m_Point.z;
  UStack_13c.m_Distance = UStack_13c.m_Normal.x;
  UStack_13c.m_UV.x = UStack_13c.m_Point.y;
  UStack_13c.m_UV.y = UStack_13c.m_Point.z;
  UStack_13c.m_Collider = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  fStack_10c = UStack_13c.m_Point.y;
  fStack_108 = UStack_13c.m_Point.z;
  pUStack_104 = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  fStack_e8 = UStack_13c.m_Point.y;
  fStack_e4 = UStack_13c.m_Point.z;
  pUStack_e0 = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    func_0x00e97f1c();
  }
  pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
LAB_00076856:
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    func_0x00e899f0();
LAB_0007685c:
    __this_03 = (void **)0xffffffff;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    func_0x00e899f0();
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) goto LAB_0007685c;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    pvVar14 = GameWorld::GetWayPointList(__this_02,(void *)0x0);
    if (pvVar14 == (void *)0x0) goto LAB_00076856;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    __this_03 = &pvStack_14c;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_03,pvVar14);
    puVar3 = PTR_DAT_0127cc1c;
    puVar2 = PTR_DAT_0127caec;
    puVar1 = PTR_DAT_0127cad8;
    unaff_d9 = 0x4040000040400000;
    pvStack_ec = pvStack_14c;
    fStack_e8 = fStack_148;
    fStack_e4 = fStack_144;
    pUStack_e0 = pUStack_140;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x497423f0);
    while( true ) {
      pUStack_d0 = (UnityEngine_Transform *)0x12;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_ec,*(void **)puVar1);
      if (!bVar8) break;
      pUStack_d0 = (UnityEngine_Transform *)0x13;
      pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&pvStack_ec,*(void **)puVar2);
      pvVar14 = *(void **)(iVar20 + 0xc);
      if (pvVar14 == (void *)0x0) {
        pUStack_d0 = (UnityEngine_Transform *)0x1;
        func_0x00e899f0();
        pvVar14 = extraout_r1;
      }
      pUStack_d0 = (UnityEngine_Transform *)0x2;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_164 + 0xc),pvVar14);
      method_00 = pUVar19;
      if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_d0 = (UnityEngine_Transform *)0x3;
        func_0x00e899f0();
        method_00 = extraout_r1_00;
      }
      pUStack_d0 = (UnityEngine_Transform *)0x4;
      UVar29 = WayPoint::get_Position((WayPoint *)auStack_164,method_00);
      __this_03 = (void **)0x5;
      pUStack_d0 = (UnityEngine_Transform *)0x5;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar29 = UnityEngine.Vector3::op_Subtraction
                         (&UStack_17c.m_UnityRuntimeReferenceData.cachedPtr,UVar29,b,(void *)0x0);
      uStack_f0 = uStack_168;
      pvStack_f8 = UStack_17c.m_UnityRuntimeReferenceData.cachedPtr;
      fStack_f4 = fStack_16c;
      pUStack_d0 = (UnityEngine_Transform *)0x6;
      UnityEngine.Vector3::get_magnitude(UVar29,&pvStack_f8);
      bVar8 = fStack_f4 < 3.0;
      if (bVar8) {
        unaff_s20 = extraout_r0_00;
      }
      if (bVar8 && (bVar8 && unaff_s20 < (float)unaff_d8)) {
        pvVar14 = *(void **)(iVar20 + 0xc);
        if (pvVar14 == (void *)0x0) {
          pUStack_d0 = (UnityEngine_Transform *)0x7;
          func_0x00e899f0();
          pvVar14 = extraout_r1_01;
        }
        pUStack_d0 = (UnityEngine_Transform *)0x8;
        auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_17c,pvVar14);
        auVar30._12_4_ = x;
        uStack_184 = 0;
        uStack_188 = 0;
        uStack_180 = 0;
        pUStack_d0 = (UnityEngine_Transform *)0x9;
        UnityEngine.Vector3::_ctor(auVar30._0_12_,x,y,z,&uStack_188);
        pUStack_d0 = (UnityEngine_Transform *)0xa;
        UVar29.x = auVar30._12_4_;
        UVar29.y = (float)extraout_s4_00;
        UVar29.z = extraout_s5_00;
        UnityEngine.Vector3::op_Addition(&pvStack_194,auVar30._0_12_,UVar29,(void *)0x0);
        pUStack_d0 = (UnityEngine_Transform *)0xb;
        WayPoint::get_Position((WayPoint *)(auStack_1ac + 0xc),pUVar19);
        pvVar14 = *(void **)(iVar20 + 0xc);
        if (pvVar14 == (void *)0x0) {
          pUStack_d0 = (UnityEngine_Transform *)0xc;
          func_0x00e899f0();
          pvVar14 = extraout_r1_02;
        }
        pUStack_d0 = (UnityEngine_Transform *)0xd;
        UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ac,pvVar14);
        pUStack_d0 = (UnityEngine_Transform *)0xe;
        b_00.y = (float)extraout_s4_01;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_01;
        auVar31._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_1b8,UVar29,b_00,(void *)0x0);
        pUStack_d0 = (UnityEngine_Transform *)0xf;
        __this_00.m_Direction.z = (float)uStack_1b4;
        __this_00.m_Direction.y = (float)uStack_1b8;
        __this_00.m_Origin.y = (float)pvStack_194;
        __this_00.m_Origin.x = (float)&uStack_110;
        __this_00.m_Origin.z = (float)(undefined4)uStack_190;
        __this_00.m_Direction.x = (float)uStack_190._4_4_;
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_01;
        direction.z = b_00.z;
        auVar31._12_4_ = extraout_s3_01;
        UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,direction,pvStack_1b0);
        pPVar28 = pPStack_fc;
        uVar6 = uStack_100;
        pUVar11 = pUStack_104;
        fVar5 = fStack_108;
        fVar4 = fStack_10c;
        uVar9 = uStack_110;
        distance = auVar31._0_4_;
        iVar18 = *(int *)puVar3;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          pUStack_d0 = (UnityEngine_Transform *)0x10;
          distance = (float)func_0x00e97f1c();
          iVar18 = *(int *)puVar3;
        }
        iVar18 = *(int *)(iVar18 + 0x50);
        pUStack_d0 = (UnityEngine_Transform *)0x11;
        __this_03 = (void **)(1 << (*(uint *)(iVar18 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar18 + 8) & 0x1f));
        ray.m_Direction.y = (float)uVar6;
        ray.m_Direction.x = (float)pUVar11;
        ray.m_Direction.z = (float)pPVar28;
        ray.m_Origin.y = fVar4;
        ray.m_Origin.x = (float)uVar9;
        ray.m_Origin.z = fVar5;
        bVar8 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,&UStack_13c,distance,(int)unaff_s20,
                           (void *)(1 << (*(uint *)(iVar18 + 0x30) & 0x1f) |
                                   (uint)__this_03 | 1 << (*(uint *)(iVar18 + 0x10) & 0x1f)));
        if (!bVar8) {
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),unaff_s20);
          *(UnityEngine_GUILayoutEntry **)(iVar20 + 0x120) = pUVar19;
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uVar25 = 1;
    unaff_r6 = (UnityEngine_Transform *)0xffffffff;
    pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
    iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    if (iVar20 != 0) {
      pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      func_0x00e0bfa4(auStack_d4);
      return;
    }
  }
  pUStack_d0 = unaff_r6;
  func_0x00e899f0();
  pUStack_d0 = (UnityEngine_Transform *)0xffffffff;
  iVar20 = func_0x00047c54(unaff_r8);
  iStackY_21c = extraout_r3_01 << 4;
  uStackY_214 = 0x76883;
  UStackY_23c.m_UnityRuntimeReferenceData.cachedPtr = unaff_r8;
  pPStackY_22c = pPVar28;
  pPStackY_228 = unaff_r11;
  ppvStackY_224 = __this_03;
  uStackY_220 = uVar25;
  ppiStackY_218 = &piStack_3c;
  if (cRam0141c54c == '\x01') {
    pSVar15 = *(System_String **)PTR_DAT_0127d050;
  }
  else {
    uVar9 = func_0x00e8e7f8(0x5a,0xf2c0010e,uVar25 << 0xf,0xf0);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar9;
    uVar9 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar9;
    pSVar15 = (System_String *)func_0x00e8f1d0(0x164);
    *(System_String **)PTR_DAT_0127d050 = pSVar15;
    cRam0141c54c = '\x01';
  }
  pUVar16 = UnityEngine.Resources::Load((void *)0x0,pSVar15,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar16;
  }
  if (*(void **)(iVar20 + 0xc) == (void *)0x0) {
LAB_00076b46:
    func_0x00e899f0();
  }
  else {
    pPVar28 = (Player *)0x0;
    UnityEngine.Transform::get_position(&UStackY_23c,*(void **)(iVar20 + 0xc));
    UVar29 = UnityEngine.Vector3::get_up(auStackY_248,(void *)0x0);
    iStackY_2b4 = uStackY_240;
    pvStackY_2b0 = (void *)0x3f000000;
    pvStackY_2ac = (void *)0x0;
    UVar29 = UnityEngine.Vector3::op_Multiply(&uStackY_254,UVar29,d,(void *)0x0);
    iStackY_2b4 = UStackY_23c.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_2b0 = (void *)uStackY_254;
    pvStackY_2ac = (void *)uStackY_250;
    iStackY_2a8 = uStackY_24c;
    pvStackY_2a4 = (void *)0x0;
    b_01.y = (float)extraout_s4_02;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(auStackY_260,UVar29,b_01,(void *)0x0);
    UVar29 = UnityEngine.Vector3::get_forward(auStackY_26c,(void *)0x0);
    iStackY_2b4 = uStackY_264;
    pvStackY_2b0 = (void *)0x3f19999a;
    pvStackY_2ac = (void *)0x0;
    UVar29 = UnityEngine.Vector3::op_Multiply(&pvStackY_278,UVar29,d_00,(void *)0x0);
    iStackY_2b4 = uStackY_258;
    pvStackY_2b0 = pvStackY_278;
    pvStackY_2ac = pvStackY_274;
    iStackY_2a8 = iStackY_270;
    pvStackY_2a4 = (void *)0x0;
    b_02.y = (float)extraout_s4_03;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_03;
    UnityEngine.Vector3::op_Addition(apvStackY_284,UVar29,b_02,(void *)0x0);
    if (*(void **)(iVar20 + 0xc) == (void *)0x0) goto LAB_00076b46;
    UVar32 = UnityEngine.Transform::get_rotation(&UStackY_294,*(void **)(iVar20 + 0xc));
    iStackY_2b4 = uStackY_27c;
    pvStackY_2b0 = UStackY_294.klass;
    pvStackY_2ac = UStackY_294.monitor;
    iStackY_2a8 = UStackY_294.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_2a4 = UStackY_294.m_UnityRuntimeReferenceData.cachedPtr;
    uStackY_2a0 = 0;
    rotation.x = UVar32.w;
    rotation.y = (float)extraout_s4_04;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_04;
    pUVar16 = UnityEngine.Object::Instantiate
                        ((void *)0x0,original,UVar32._0_12_,rotation,apvStackY_284[0]);
    if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == *(void **)PTR_DAT_0127c750)) {
      *(UnityEngine_Object **)(iVar20 + 0x38) = pUVar16;
      if (pUVar16 == (UnityEngine_Object *)0x0) goto LAB_00076b50;
      pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar16,(void *)0x0)
      ;
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent
                  (pUVar10,*(UnityEngine_Transform **)(iVar20 + 0xc),(void *)0x0);
        puStackY_298 = (undefined4 *)PTR_DAT_0127ca78;
        puStackY_29c = (undefined4 *)PTR_DAT_0127ca74;
        pPVar7 = (Player *)0x4;
        do {
          pPVar28 = pPVar7;
          if (*(UnityEngine_GameObject **)(iVar20 + 0x38) == (UnityEngine_GameObject *)0x0)
          goto LAB_00076b3a;
          original = *(UnityEngine_Object **)(iVar20 + 0x3c);
          pUVar10 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar20 + 0x38),(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00076b3a;
          index = (undefined1 *)((int)&pPVar28[-1].<LastAttackTimeShared>k__BackingField + 1);
          pUVar10 = UnityEngine.Transform::GetChild(pUVar10,(int)index,(void *)0x0);
          if ((pUVar10 == (UnityEngine_Transform *)0x0) ||
             (pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                  ((UnityEngine_Component *)pUVar10,(void *)*puStackY_298),
             original == (UnityEngine_Object *)0x0)) goto LAB_00076b3a;
          if ((original->m_UnityRuntimeReferenceData).cachedPtr <= index) {
            func_0x00e89b48();
            UVar32.x = (float)func_0x00e89944();
            UVar32.y = (float)extraout_var._0_4_;
            UVar32.z = (float)extraout_var._4_4_;
            UVar32.w = (float)extraout_var._8_4_;
          }
          if (pUVar17 != (UnityEngine_GUILayer *)0x0) {
            iVar18 = func_0x00e87760(*(undefined4 *)((int)original->klass + 0x18),pUVar17->klass);
            UVar32.y = (float)extraout_var_00._0_4_;
            UVar32.z = (float)extraout_var_00._4_4_;
            UVar32.w = (float)extraout_var_00._8_4_;
            UVar32.x = extraout_s0;
            if (iVar18 == 0) goto LAB_00076b3e;
          }
          (&original->klass)[(int)pPVar28] = pUVar17;
          if (*(UnityEngine_GameObject **)(iVar20 + 0x38) == (UnityEngine_GameObject *)0x0)
          goto LAB_00076b3a;
          piVar23 = *(int **)(iVar20 + 0x40);
          pUVar10 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar20 + 0x38),(void *)0x0);
          if (((pUVar10 == (UnityEngine_Transform *)0x0) ||
              (pUVar10 = UnityEngine.Transform::GetChild(pUVar10,(int)index,(void *)0x0),
              pUVar10 == (UnityEngine_Transform *)0x0)) ||
             (pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                  ((UnityEngine_Component *)pUVar10,(void *)*puStackY_29c),
             piVar23 == (int *)0x0)) goto LAB_00076b3a;
          if ((undefined1 *)piVar23[3] <= index) {
            func_0x00e89b48();
            UVar32.x = (float)func_0x00e89944();
            UVar32.y = (float)extraout_var_01._0_4_;
            UVar32.z = (float)extraout_var_01._4_4_;
            UVar32.w = (float)extraout_var_01._8_4_;
          }
          if (pUVar17 != (UnityEngine_GUILayer *)0x0) {
            iVar18 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),pUVar17->klass);
            UVar32.y = (float)extraout_var_02._0_4_;
            UVar32.z = (float)extraout_var_02._4_4_;
            UVar32.w = (float)extraout_var_02._8_4_;
            UVar32.x = extraout_s0_00;
            if (iVar18 == 0) goto LAB_00076b3e;
          }
          piVar23[(int)pPVar28] = (int)pUVar17;
          pPVar7 = (Player *)((int)&pPVar28->klass + 1);
        } while ((int)((int)&pPVar28[-1].<LastAttackTimeShared>k__BackingField + 2) < 3);
        if (*(Timer **)(iVar20 + 0x44) != (Timer *)0x0) {
          Timer::SetTimer(*(Timer **)(iVar20 + 0x44),UVar32.x,true,(void *)0x0);
          return;
        }
LAB_00076b3a:
        func_0x00e899f0();
LAB_00076b3e:
        func_0x00e89c8c();
        func_0x00047c54();
      }
      goto LAB_00076b46;
    }
  }
  *(undefined4 *)(iVar20 + 0x38) = 0;
LAB_00076b50:
  iVar18 = func_0x00e899f0();
  uStackY_2b8 = 0x76b55;
  puStackY_32c = auStackY_390;
  pbVar26 = &bRam0141c50c;
  uVar25 = (uint)bRam0141c50c;
  puStackY_33c = PTR____gxx_personality_sj0_0127c070;
  puStackY_338 = &UNK_01258044;
  puStackY_330 = &UNK_00076cd1;
  ppppiStackY_334 = &pppiStackY_2bc;
  uStackY_320 = unaff_d8;
  uStackY_318 = unaff_d9;
  pppiStackY_2bc = &ppiStackY_218;
  func_0x00e0bfbc(auStackY_354);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStackY_350 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar9;
    uStackY_350 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStackY_350 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar9;
    uStackY_350 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar9;
    uStackY_350 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar9;
    bRam0141c50c = 1;
  }
  uStackY_370 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_36c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_368 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_374 = 0;
  if (*(void **)(iVar18 + 0x20) == (void *)0x0) {
    uStackY_350 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_350 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_374,*(void **)(iVar18 + 0x20));
    puStackY_38c = (undefined4 *)PTR_DAT_0127cac8;
    puStackY_388 = (undefined4 *)PTR_DAT_0127cadc;
    while( true ) {
      uStackY_350 = 4;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_374,(void *)*puStackY_38c);
      if (!bVar8) break;
      uStackY_350 = 5;
      pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_374,(void *)*puStackY_388);
      if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStackY_350 = 1;
        func_0x00e899f0();
      }
      uStackY_350 = 2;
      func_0x00e97d5c(&uStackY_364,0xd);
      uStackY_350 = 3;
      (*(code *)*puStackY_360)(uStackY_364);
    }
    original = (UnityEngine_Object *)0x0;
    pbVar26 = (byte *)0x1;
    uVar25 = 0xffffffff;
    uStackY_384 = uStackY_374;
    uStackY_380 = uStackY_370;
    uStackY_37c = uStackY_36c;
    uStackY_378 = uStackY_368;
    uStackY_350 = 0xffffffff;
    iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar18 != 0) {
      uStackY_350 = 0xffffffff;
      func_0x00e97d9c(&uStackY_35c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStackY_350 = 0xffffffff;
      (*(code *)*puStackY_358)(uStackY_35c);
      func_0x00e0bfa4(auStackY_354);
      return;
    }
  }
  uStackY_350 = uVar25;
  func_0x00e899f0();
  uStackY_350 = 0xffffffff;
  func_0x00047c54(original);
  uStackY_350 = 0xffffffff;
  func_0x00e0bfa0();
  iVar18 = (int)&pppiStackY_2bc >> 0x12;
  iStackY_39c = extraout_r3_02 << 4;
  iStackY_3a4 = (int)pbVar26 << 4;
  uStackY_394 = 0x76da5;
  pUStackY_3b0 = original;
  pPStackY_3ac = pPVar28;
  iStackY_3a8 = iVar20;
  pbStackY_3a0 = pbVar26;
  ppppiStackY_398 = &pppiStackY_2bc;
  if (cRam0141c5dc == '\0') {
    uVar9 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar9;
    cRam0141c5dc = '\x01';
  }
  puVar1 = PTR_DAT_0127cc98;
  iVar20 = 0;
  while( true ) {
    pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
    System.Object::_ctor(pvVar14,(void *)0x0);
    iVar21 = extraout_r2_01;
    if (pvVar14 != (void *)0x0) {
      *(int *)((int)pvVar14 + 8) = iVar20;
      *(undefined4 *)((int)pvVar14 + 0xc) = 0;
      iVar21 = *(int *)(iVar18 + 8);
    }
    if (pvVar14 == (void *)0x0 || iVar21 == 0) break;
    func_0x00e97d5c(&uStackY_3b8,0x16);
    (*(code *)*puStackY_3b4)(uStackY_3b8,pvVar14);
    iVar20 = iVar20 + 1;
    if (0x39 < iVar20) {
      return;
    }
  }
  uVar35 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar35 >> 0x20);
  uStackY_3bc = 0x76e39;
  puStackY_3c4 = puVar1;
  iVar20 = extraout_r2_02;
  if (iVar21 != 0) {
    iVar20 = *(int *)((int)uVar35 + 8);
  }
  iStackY_3c8 = iVar18;
  pppppiStackY_3c0 = &ppppiStackY_398;
  if (iVar21 != 0 && iVar20 != 0) {
    uVar9 = *(undefined4 *)(iVar21 + 8);
    func_0x00e97d5c(&uStackY_3d0,0x1f);
    iVar20 = (*(code *)*puStackY_3cc)(uStackY_3d0,uVar9);
    bVar8 = iVar20 != 0;
    uVar9 = extraout_s0_01;
    if (bVar8) {
      uVar9 = *(undefined4 *)(iVar21 + 0xc);
    }
    auVar33._4_12_ = extraout_var_03;
    auVar33._0_4_ = uVar9;
    auVar34 = auVar33;
    if (bVar8) {
      auVar34._12_4_ = extraout_var_03._8_4_;
      auVar34._0_8_ = auVar33._0_8_;
      auVar34._8_4_ = *(undefined4 *)(iVar20 + 0xc);
    }
    uVar35 = FloatVectorAdd(auVar34._8_8_,auVar34._0_8_,2);
    *(int *)(iVar20 + 0xc) = (int)uVar35;
    if (bVar8) {
      return;
    }
  }
  func_0x00e899f0();
  return;
}
