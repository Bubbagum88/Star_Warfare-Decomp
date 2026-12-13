// Sniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sniper__CreateTrajectory (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd0924

/* WARNING: Possible PIC construction at 0x000d4d6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000d4d70) */
/* WARNING: Removing unreachable block (ram,0x000d4d72) */
/* WARNING: Removing unreachable block (ram,0x000d4d7a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::CreateTrajectory(Sniper *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  float extraout_r0;
  UnityEngine_Transform *pUVar5;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Quaternion UVar14;
  float extraout_s3;
  UnityEngine_Quaternion UVar15;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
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
  undefined8 uVar16;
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
  undefined1 **ppuStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  undefined1 *puStack_17c;
  undefined4 uStack_178;
  void *pvStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  int iStack_164;
  void *pvStack_160;
  undefined4 uStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  UnityEngine_Transform *pUStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  int iStack_140;
  undefined1 auStack_13c [20];
  int iStack_128;
  void *pvStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  int iStack_118;
  undefined1 auStack_114 [8];
  undefined4 uStack_10c;
  undefined1 auStack_108 [20];
  int iStack_f4;
  UnityEngine_Transform *pUStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  UnityEngine_Transform UStack_d8;
  undefined4 uStack_c4;
  UnityEngine_Transform UStack_c0;
  int iStack_a8;
  UnityEngine_Transform UStack_a4;
  undefined1 auStack_94 [8];
  int iStack_8c;
  void *pvStack_88;
  undefined1 auStack_84 [4];
  int iStack_80;
  void *pvStack_7c;
  undefined1 auStack_78 [24];
  int iStack_60;
  UnityEngine_Transform UStack_5c;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
  undefined4 uStack_24;
  
  if (cRam0141cb7c == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar4;
    uVar4 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar4;
    uVar4 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar4;
    uVar4 = func_0x00e8f1d0(0x632);
    method = PTR_DAT_0127d51c;
    *(undefined4 *)PTR_DAT_0127d51c = uVar4;
    cRam0141cb7c = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  uStack_24 = 0;
  auStack_38._8_4_ = 0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  if ((__this->player != (Player *)0x0) &&
     (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UVar13 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar5);
    uStack_24 = auStack_44._8_4_;
    auStack_38._12_8_ = auStack_44._0_8_;
    UnityEngine.Vector3::get_normalized(UVar13,&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr);
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       ((pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0 &&
        (UVar13 = UnityEngine.Transform::get_position(&UStack_5c,pUVar5),
        __this_00 != (AudioManager *)0x0)))) {
      pvStack_174 = (void *)UStack_5c.m_UnityRuntimeReferenceData.instanceID;
      pvStack_170 = (void *)0x0;
      AudioManager::PlaySoundAt
                (__this_00,*(System_String **)PTR_DAT_0127d518,UVar13,UStack_5c.klass);
      if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
        if (((__this->player != (Player *)0x0) &&
            (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
            pUVar6 != (UnityEngine_Transform *)0x0)) &&
           (UVar14 = UnityEngine.Transform::get_rotation
                               ((UnityEngine_Transform *)(auStack_78 + 0xc),pUVar6),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          pvStack_174 = (void *)iStack_60;
          pvStack_170 = (void *)0x0;
          UnityEngine.Transform::set_rotation(pUVar5,UVar14,(void *)auStack_78._12_4_);
          if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
            pUVar5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
            if (__this->player != (Player *)0x0) {
              Player::get_AngleV(__this->player,(void *)0x0);
              if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar6 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                 pUVar6 != (UnityEngine_Transform *)0x0)) {
                pUStack_150 = pUVar5;
                UVar13 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)auStack_78,pUVar6);
                pvStack_174 = (void *)auStack_78._8_4_;
                pvStack_170 = (void *)0x0;
                UVar13 = UnityEngine.Vector3::op_UnaryNegation(auStack_84,UVar13,(void *)0x0);
                pvStack_174 = (void *)iStack_80;
                pvStack_170 = pvStack_7c;
                pvStack_16c = (void *)0x0;
                axis.z = extraout_s3;
                axis.x = UVar13.y;
                axis.y = UVar13.z;
                UnityEngine.Quaternion::AngleAxis(auStack_94,UVar13.x,axis,(void *)0x0);
                if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                   (pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                   pUVar5 != (UnityEngine_Transform *)0x0)) {
                  UVar15 = UnityEngine.Transform::get_rotation(&UStack_a4,pUVar5);
                  pvStack_174 = (void *)iStack_8c;
                  pvStack_170 = pvStack_88;
                  pvStack_16c = UStack_a4.klass;
                  pvStack_168 = UStack_a4.monitor;
                  iStack_164 = UStack_a4.m_UnityRuntimeReferenceData.instanceID;
                  pvStack_160 = UStack_a4.m_UnityRuntimeReferenceData.cachedPtr;
                  uStack_15c = 0;
                  UVar14.y = (float)extraout_s5;
                  UVar14.x = (float)extraout_s4;
                  UVar14.z = (float)extraout_s6;
                  UVar14.w = extraout_s7;
                  UVar14 = UnityEngine.Quaternion::op_Multiply
                                     (&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,UVar14
                                      ,(void *)0x0);
                  if (pUStack_150 != (UnityEngine_Transform *)0x0) {
                    pvStack_174 = (void *)iStack_a8;
                    pvStack_170 = (void *)0x0;
                    UnityEngine.Transform::set_rotation
                              (pUStack_150,UVar14,UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
                    if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                       && (pUVar5 = UnityEngine.Component::get_transform
                                              ((UnityEngine_Component *)__this->gunfire,(void *)0x0)
                          , pUVar5 != (UnityEngine_Transform *)0x0)) {
                      UVar13 = UnityEngine.Transform::get_forward(&UStack_c0,pUVar5);
                      auStack_38._8_4_ = UStack_c0.m_UnityRuntimeReferenceData.instanceID;
                      auStack_38._0_4_ = UStack_c0.klass;
                      auStack_38._4_4_ = UStack_c0.monitor;
                      UnityEngine.Vector3::get_normalized
                                (UVar13,&UStack_d8.m_UnityRuntimeReferenceData.cachedPtr);
                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar13 = UnityEngine.Transform::get_position(&UStack_d8,__this->gunfire);
                        pvStack_174 = (void *)uStack_c4;
                        pvStack_170 = (void *)0x42a00000;
                        pvStack_16c = (void *)0x0;
                        UVar13 = UnityEngine.Vector3::op_Multiply(&pvStack_e4,UVar13,d,(void *)0x0);
                        pvStack_174 = (void *)UStack_d8.m_UnityRuntimeReferenceData.instanceID;
                        pvStack_170 = pvStack_e4;
                        pvStack_16c = pvStack_e0;
                        pvStack_168 = pvStack_dc;
                        iStack_164 = 0;
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(&pUStack_f0,UVar13,b,(void *)0x0);
                        pUVar7 = UnityEngine.Resources::Load
                                           ((void *)0x0,*(System_String **)PTR_DAT_0127d400,
                                            (void *)0x0);
                        pUVar8 = (UnityEngine_Object *)0x0;
                        if (pUVar7 != (UnityEngine_Object *)0x0) {
                          if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
                            pUVar7 = (UnityEngine_Object *)0x0;
                          }
                          pUVar8 = pUVar7;
                        }
                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_108 + 0xc),__this->gunfire);
                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar13 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_108,__this->gunfire
                                               );
                            pvStack_174 = pvStack_e8;
                            pvStack_158 = pvStack_e8;
                            pvStack_170 = (void *)auStack_108._0_4_;
                            pvStack_16c = (void *)auStack_108._4_4_;
                            pvStack_168 = (void *)auStack_108._8_4_;
                            iStack_164 = 0;
                            pUStack_150 = pUStack_f0;
                            pvStack_154 = pvStack_ec;
                            b_00.y = (float)extraout_s4_01;
                            b_00.x = (float)extraout_s3_01;
                            b_00.z = extraout_s5_01;
                            UVar13 = UnityEngine.Vector3::op_Subtraction
                                               (auStack_114,UVar13,b_00,(void *)0x0);
                            pvStack_174 = (void *)uStack_10c;
                            pvStack_170 = (void *)0x0;
                            UVar14 = UnityEngine.Quaternion::LookRotation
                                               (&pvStack_124,UVar13,(void *)0x0);
                            pvStack_174 = (void *)iStack_f4;
                            pvStack_170 = pvStack_124;
                            pvStack_16c = pvStack_120;
                            pvStack_168 = pvStack_11c;
                            iStack_164 = iStack_118;
                            pvStack_160 = (void *)0x0;
                            UVar15.x = UVar14.w;
                            UVar15.y = (float)extraout_s4_02;
                            UVar15.w = (float)extraout_s6_00;
                            UVar15.z = (float)extraout_s5_02;
                            pUVar8 = UnityEngine.Object::Instantiate
                                               ((void *)0x0,pUVar8,UVar14._0_12_,UVar15,
                                                (void *)auStack_108._12_4_);
                            puVar2 = PTR_DAT_0127c750;
                            if (((pUVar8 != (UnityEngine_Object *)0x0) &&
                                (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
                               (pUVar8 != (UnityEngine_Object *)0x0)) {
                              pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                 ((UnityEngine_GameObject *)pUVar8,
                                                  *(void **)PTR_DAT_0127d260);
                              if ((__this->gunfire != (UnityEngine_Transform *)0x0) &&
                                 (UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)(auStack_13c + 0xc),
                                             __this->gunfire),
                                 pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
                                pUVar9[1].m_UnityRuntimeReferenceData.instanceID = iStack_128;
                                puVar3 = PTR_DAT_0127d51c;
                                pUVar9[1].klass = (void *)auStack_13c._12_4_;
                                pUVar9[1].monitor = (void *)auStack_13c._16_4_;
                                pUVar9[1].m_UnityRuntimeReferenceData.cachedPtr = pUStack_150;
                                pUVar9[2].klass = pvStack_154;
                                pUVar9[2].monitor = pvStack_158;
                                pUVar8 = UnityEngine.Resources::Load
                                                   ((void *)0x0,*(System_String **)puVar3,
                                                    (void *)0x0);
                                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)auStack_13c,__this->gunfire);
                                  UVar14 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_14c,(void *)0x0);
                                  pvStack_174 = (void *)auStack_13c._8_4_;
                                  pvStack_170 = pvStack_14c;
                                  pvStack_16c = pvStack_148;
                                  pvStack_168 = pvStack_144;
                                  iStack_164 = iStack_140;
                                  pvStack_160 = (void *)0x0;
                                  rotation.x = UVar14.w;
                                  rotation.y = (float)extraout_s4_03;
                                  rotation.w = (float)extraout_s6_01;
                                  rotation.z = (float)extraout_s5_03;
                                  pUVar8 = UnityEngine.Object::Instantiate
                                                     ((void *)0x0,pUVar8,UVar14._0_12_,rotation,
                                                      (void *)auStack_13c._0_4_);
                                  uVar16 = CONCAT44(*(undefined4 *)puVar2,pUVar8);
                                  uVar4 = 0xd4d71;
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
  uVar4 = 0xd4d91;
  uVar16 = func_0x00e899f0();
SUB_000d4d90:
  iVar12 = (int)((ulonglong)uVar16 >> 0x20);
  ppuStack_1f4 = &puStack_17c;
  puStack_1ec = auStack_220;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_01258e28;
  puStack_1f0 = &UNK_000d4e61;
  puStack_17c = auStack_38 + 0x30;
  uStack_178 = uVar4;
  __Unwind_SjLj_Register(auStack_214);
  if (((int *)uVar16 != (int *)0x0) && (iVar10 = *(int *)uVar16, iVar10 != iVar12)) {
    uStack_210 = 0xffffffff;
    func_0x00e89e94(&iStack_21c,*(undefined4 *)(iVar10 + 0x18),iVar12);
    uStack_210 = 1;
    func_0x00e89b0c(iStack_21c);
    uStack_210 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_21c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar11 = (int *)(iStack_21c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar12 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_21c + -0xc),auStack_218);
      }
    }
  }
  __Unwind_SjLj_Unregister(auStack_214);
  return;
}
