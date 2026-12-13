// Sniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sniper__PlaySound (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd08f4

/* WARNING: Possible PIC construction at 0x000d4d6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000d4d70) */
/* WARNING: Removing unreachable block (ram,0x000d4d72) */
/* WARNING: Removing unreachable block (ram,0x000d4d7a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::PlaySound(Sniper *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Weapon *__this_00;
  float extraout_r0;
  UnityEngine_Transform *pUVar3;
  AudioManager *__this_01;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_SpriteRenderer *pUVar7;
  float extraout_r0_00;
  int iVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar9;
  undefined *puVar10;
  int *piVar11;
  int iVar12;
  TimerInfo *pTVar13;
  float fVar14;
  undefined8 uVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Quaternion UVar17;
  float extraout_s3;
  UnityEngine_Quaternion UVar18;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  undefined8 in_d16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  undefined1 auStack_220 [4];
  int iStack_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined4 uStack_210;
  undefined *puStack_1fc;
  undefined *puStack_1f8;
  int ***pppiStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  int **ppiStack_188;
  undefined4 uStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  void *pvStack_178;
  void *pvStack_174;
  int iStack_170;
  void *pvStack_16c;
  undefined4 uStack_168;
  void *pvStack_164;
  void *pvStack_160;
  UnityEngine_Transform *pUStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  void *pvStack_150;
  int iStack_14c;
  undefined1 auStack_148 [20];
  int iStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  int iStack_124;
  undefined1 auStack_120 [8];
  undefined4 uStack_118;
  undefined1 auStack_114 [20];
  int iStack_100;
  UnityEngine_Transform *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined4 uStack_d0;
  UnityEngine_Transform UStack_cc;
  int iStack_b4;
  UnityEngine_Transform UStack_b0;
  undefined1 auStack_a0 [8];
  int iStack_98;
  void *pvStack_94;
  undefined1 auStack_90 [4];
  int iStack_8c;
  void *pvStack_88;
  undefined1 auStack_84 [24];
  int iStack_6c;
  UnityEngine_Transform UStack_68;
  undefined1 auStack_50 [20];
  int iStack_3c;
  int *piStack_14;
  int iStack_10;
  
  if (__this->playSoundTimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->playSoundTimer,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->playSoundTimer != (Timer *)0x0) {
      pTVar13 = __this->playSoundTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar13 != (TimerInfo *)0x0) {
        pTVar13->lastDoTime = extraout_r0_00;
        return;
      }
      iVar8 = func_0x00e899f0();
      iStack_10 = 0x19943d;
      if (*(char *)(iVar8 + 0xc) != '\0') {
        piStack_14 = (int *)(auStack_50 + 0x48);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar8 = *(int *)(iVar8 + 8);
        if (iVar8 == 0) {
          iVar8 = func_0x00e899f0();
          if (*(int *)(iVar8 + 8) != 0) {
            return;
          }
          iVar8 = func_0x00e899f0(0);
          if (*(char *)(iVar8 + 0xc) == '\0') {
            return;
          }
          fVar14 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar12 = *(int *)(iVar8 + 8);
          if (iVar12 != 0) {
            in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
            fVar14 = *(float *)(iVar12 + 8);
          }
          auVar20._4_12_ = extraout_var_00;
          auVar20._0_4_ = fVar14;
          FloatVectorSub(in_d16,auVar20._0_8_,2,0x20);
          if (iVar12 != 0) {
            return;
          }
          iVar12 = func_0x00e899f0();
          iStack_3c = iVar8;
          if (cRam0141dc80 == '\0') {
            uVar9 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar9;
            uVar9 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar9;
            cRam0141dc80 = '\x01';
          }
          puVar1 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar12 + 0x10) = 1;
          *(undefined1 *)(iVar12 + 0x11) = 1;
          *(undefined4 *)(iVar12 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar12 + 0x18) = 1;
          *(undefined1 *)(iVar12 + 0x19) = 1;
          *(undefined4 *)(iVar12 + 0x1c) = 0x3f800000;
          puVar10 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)puVar1;
          *(undefined4 *)(iVar12 + 0x2c) = *(undefined4 *)puVar10;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar12);
          return;
        }
        auVar19._0_4_ = *(undefined4 *)(iVar8 + 8);
        auVar19._4_12_ = extraout_var;
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar19._0_8_,2,0x20);
        if (*(float *)(iVar8 + 0xc) < (float)uVar15) {
          return;
        }
      }
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  puVar10 = (undefined *)((ulonglong)uVar15 >> 0x20);
  __this_00 = (Weapon *)uVar15;
  iStack_10 = 0xd4923;
  piStack_14 = (int *)(auStack_50 + 0x48);
  if (cRam0141cb7c == '\0') {
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar9;
    uVar9 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar9;
    uVar9 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar9;
    uVar9 = func_0x00e8f1d0(0x632);
    puVar10 = PTR_DAT_0127d51c;
    *(undefined4 *)PTR_DAT_0127d51c = uVar9;
    cRam0141cb7c = '\x01';
  }
  auStack_50._12_4_ = (void *)0x0;
  auStack_50._16_4_ = (void *)0x0;
  iStack_3c = 0;
  Weapon::SetLastAttackTimeShared(__this_00,puVar10);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastAttackTime = extraout_r0;
  if ((__this_00->player != (Player *)0x0) &&
     (pUVar3 = Player::GetTransform(__this_00->player,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UVar16 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_50,pUVar3);
    UnityEngine.Vector3::get_normalized(UVar16,&UStack_68.m_UnityRuntimeReferenceData.cachedPtr);
    __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00->player != (Player *)0x0) &&
       ((pUVar3 = Player::GetTransform(__this_00->player,(void *)0x0),
        pUVar3 != (UnityEngine_Transform *)0x0 &&
        (UVar16 = UnityEngine.Transform::get_position(&UStack_68,pUVar3),
        __this_01 != (AudioManager *)0x0)))) {
      pvStack_180 = (void *)UStack_68.m_UnityRuntimeReferenceData.instanceID;
      pvStack_17c = (void *)0x0;
      AudioManager::PlaySoundAt
                (__this_01,*(System_String **)PTR_DAT_0127d518,UVar16,UStack_68.klass);
      if ((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0) {
        pUVar3 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
        if (((__this_00->player != (Player *)0x0) &&
            (pUVar4 = Player::GetTransform(__this_00->player,(void *)0x0),
            pUVar4 != (UnityEngine_Transform *)0x0)) &&
           (UVar17 = UnityEngine.Transform::get_rotation
                               ((UnityEngine_Transform *)(auStack_84 + 0xc),pUVar4),
           pUVar3 != (UnityEngine_Transform *)0x0)) {
          pvStack_180 = (void *)iStack_6c;
          pvStack_17c = (void *)0x0;
          UnityEngine.Transform::set_rotation(pUVar3,UVar17,(void *)auStack_84._12_4_);
          if ((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0) {
            pUVar3 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
            if (__this_00->player != (Player *)0x0) {
              Player::get_AngleV(__this_00->player,(void *)0x0);
              if (((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar4 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0),
                 pUVar4 != (UnityEngine_Transform *)0x0)) {
                pUStack_15c = pUVar3;
                UVar16 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)auStack_84,pUVar4);
                pvStack_180 = (void *)auStack_84._8_4_;
                pvStack_17c = (void *)0x0;
                UVar16 = UnityEngine.Vector3::op_UnaryNegation(auStack_90,UVar16,(void *)0x0);
                pvStack_180 = (void *)iStack_8c;
                pvStack_17c = pvStack_88;
                pvStack_178 = (void *)0x0;
                axis.z = extraout_s3;
                axis.x = UVar16.y;
                axis.y = UVar16.z;
                UnityEngine.Quaternion::AngleAxis(auStack_a0,UVar16.x,axis,(void *)0x0);
                if (((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0) &&
                   (pUVar3 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0),
                   pUVar3 != (UnityEngine_Transform *)0x0)) {
                  UVar18 = UnityEngine.Transform::get_rotation(&UStack_b0,pUVar3);
                  pvStack_180 = (void *)iStack_98;
                  pvStack_17c = pvStack_94;
                  pvStack_178 = UStack_b0.klass;
                  pvStack_174 = UStack_b0.monitor;
                  iStack_170 = UStack_b0.m_UnityRuntimeReferenceData.instanceID;
                  pvStack_16c = UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
                  uStack_168 = 0;
                  UVar17.y = (float)extraout_s5;
                  UVar17.x = (float)extraout_s4;
                  UVar17.z = (float)extraout_s6;
                  UVar17.w = extraout_s7;
                  UVar17 = UnityEngine.Quaternion::op_Multiply
                                     (&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr,UVar18,UVar17
                                      ,(void *)0x0);
                  if (pUStack_15c != (UnityEngine_Transform *)0x0) {
                    pvStack_180 = (void *)iStack_b4;
                    pvStack_17c = (void *)0x0;
                    UnityEngine.Transform::set_rotation
                              (pUStack_15c,UVar17,UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
                    if (((UnityEngine_Component *)__this_00->gunfire != (UnityEngine_Component *)0x0
                        ) && (pUVar3 = UnityEngine.Component::get_transform
                                                 ((UnityEngine_Component *)__this_00->gunfire,
                                                  (void *)0x0),
                             pUVar3 != (UnityEngine_Transform *)0x0)) {
                      UVar16 = UnityEngine.Transform::get_forward(&UStack_cc,pUVar3);
                      iStack_3c = UStack_cc.m_UnityRuntimeReferenceData.instanceID;
                      auStack_50._12_4_ = UStack_cc.klass;
                      auStack_50._16_4_ = UStack_cc.monitor;
                      UnityEngine.Vector3::get_normalized
                                (UVar16,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
                      if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar16 = UnityEngine.Transform::get_position(&UStack_e4,__this_00->gunfire);
                        pvStack_180 = (void *)uStack_d0;
                        pvStack_17c = (void *)0x42a00000;
                        pvStack_178 = (void *)0x0;
                        UVar16 = UnityEngine.Vector3::op_Multiply(&pvStack_f0,UVar16,d,(void *)0x0);
                        pvStack_180 = (void *)UStack_e4.m_UnityRuntimeReferenceData.instanceID;
                        pvStack_17c = pvStack_f0;
                        pvStack_178 = pvStack_ec;
                        pvStack_174 = pvStack_e8;
                        iStack_170 = 0;
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(&pUStack_fc,UVar16,b,(void *)0x0);
                        pUVar5 = UnityEngine.Resources::Load
                                           ((void *)0x0,*(System_String **)PTR_DAT_0127d400,
                                            (void *)0x0);
                        pUVar6 = (UnityEngine_Object *)0x0;
                        if (pUVar5 != (UnityEngine_Object *)0x0) {
                          if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
                            pUVar5 = (UnityEngine_Object *)0x0;
                          }
                          pUVar6 = pUVar5;
                        }
                        if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_114 + 0xc),__this_00->gunfire
                                    );
                          if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar16 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_114,
                                                __this_00->gunfire);
                            pvStack_180 = pvStack_f4;
                            pvStack_164 = pvStack_f4;
                            pvStack_17c = (void *)auStack_114._0_4_;
                            pvStack_178 = (void *)auStack_114._4_4_;
                            pvStack_174 = (void *)auStack_114._8_4_;
                            iStack_170 = 0;
                            pUStack_15c = pUStack_fc;
                            pvStack_160 = pvStack_f8;
                            b_00.y = (float)extraout_s4_01;
                            b_00.x = (float)extraout_s3_01;
                            b_00.z = extraout_s5_01;
                            UVar16 = UnityEngine.Vector3::op_Subtraction
                                               (auStack_120,UVar16,b_00,(void *)0x0);
                            pvStack_180 = (void *)uStack_118;
                            pvStack_17c = (void *)0x0;
                            UVar17 = UnityEngine.Quaternion::LookRotation
                                               (&pvStack_130,UVar16,(void *)0x0);
                            pvStack_180 = (void *)iStack_100;
                            pvStack_17c = pvStack_130;
                            pvStack_178 = pvStack_12c;
                            pvStack_174 = pvStack_128;
                            iStack_170 = iStack_124;
                            pvStack_16c = (void *)0x0;
                            UVar18.x = UVar17.w;
                            UVar18.y = (float)extraout_s4_02;
                            UVar18.w = (float)extraout_s6_00;
                            UVar18.z = (float)extraout_s5_02;
                            pUVar6 = UnityEngine.Object::Instantiate
                                               ((void *)0x0,pUVar6,UVar17._0_12_,UVar18,
                                                (void *)auStack_114._12_4_);
                            puVar10 = PTR_DAT_0127c750;
                            if (((pUVar6 != (UnityEngine_Object *)0x0) &&
                                (pUVar6->klass == *(void **)PTR_DAT_0127c750)) &&
                               (pUVar6 != (UnityEngine_Object *)0x0)) {
                              pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                 ((UnityEngine_GameObject *)pUVar6,
                                                  *(void **)PTR_DAT_0127d260);
                              if ((__this_00->gunfire != (UnityEngine_Transform *)0x0) &&
                                 (UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)(auStack_148 + 0xc),
                                             __this_00->gunfire),
                                 pUVar7 != (UnityEngine_SpriteRenderer *)0x0)) {
                                pUVar7[1].m_UnityRuntimeReferenceData.instanceID = iStack_134;
                                puVar1 = PTR_DAT_0127d51c;
                                pUVar7[1].klass = (void *)auStack_148._12_4_;
                                pUVar7[1].monitor = (void *)auStack_148._16_4_;
                                pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_15c;
                                pUVar7[2].klass = pvStack_160;
                                pUVar7[2].monitor = pvStack_164;
                                pUVar6 = UnityEngine.Resources::Load
                                                   ((void *)0x0,*(System_String **)puVar1,
                                                    (void *)0x0);
                                if (__this_00->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)auStack_148,__this_00->gunfire
                                            );
                                  UVar17 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_158,(void *)0x0);
                                  pvStack_180 = (void *)auStack_148._8_4_;
                                  pvStack_17c = pvStack_158;
                                  pvStack_178 = pvStack_154;
                                  pvStack_174 = pvStack_150;
                                  iStack_170 = iStack_14c;
                                  pvStack_16c = (void *)0x0;
                                  rotation.x = UVar17.w;
                                  rotation.y = (float)extraout_s4_03;
                                  rotation.w = (float)extraout_s6_01;
                                  rotation.z = (float)extraout_s5_03;
                                  pUVar6 = UnityEngine.Object::Instantiate
                                                     ((void *)0x0,pUVar6,UVar17._0_12_,rotation,
                                                      (void *)auStack_148._0_4_);
                                  uVar15 = CONCAT44(*(undefined4 *)puVar10,pUVar6);
                                  uStack_184 = 0xd4d71;
                                  goto SUB_000d4d90;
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
  uStack_184 = 0xd4d91;
  uVar15 = func_0x00e899f0();
SUB_000d4d90:
  iVar8 = (int)((ulonglong)uVar15 >> 0x20);
  pppiStack_1f4 = &ppiStack_188;
  puStack_1ec = auStack_220;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_01258e28;
  puStack_1f0 = &UNK_000d4e61;
  ppiStack_188 = &piStack_14;
  __Unwind_SjLj_Register(auStack_214);
  if (((int *)uVar15 != (int *)0x0) && (iVar12 = *(int *)uVar15, iVar12 != iVar8)) {
    uStack_210 = 0xffffffff;
    func_0x00e89e94(&iStack_21c,*(undefined4 *)(iVar12 + 0x18),iVar8);
    uStack_210 = 1;
    func_0x00e89b0c(iStack_21c);
    uStack_210 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_21c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar11 = (int *)(iStack_21c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar8 = *piVar11;
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_21c + -0xc),auStack_218);
      }
    }
  }
  __Unwind_SjLj_Unregister(auStack_214);
  return;
}
