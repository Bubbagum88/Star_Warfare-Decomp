// PlayerFireRocketResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerFireRocketResponse___ctor (PlayerFireRocketResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketResponse::_ctor(PlayerFireRocketResponse *__this,void *method)

{
  return;
}



// void PlayerFireRocketResponse__ReadData (PlayerFireRocketResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b5d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketResponse::ReadData(PlayerFireRocketResponse *__this,void *data,void *method)

{
  UnityEngine_ReferenceData *pUVar1;
  undefined *puVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined4 uVar12;
  BytesBuffer *__this_00;
  int iVar13;
  GameApp *pGVar14;
  GameWorld *__this_01;
  undefined **ppuVar15;
  undefined4 *puVar16;
  UnityEngine_Object *pUVar17;
  UILabel *pUVar18;
  UnityEngine_SpriteRenderer *pUVar19;
  UnityEngine_Transform *pUVar20;
  void *pvVar21;
  UILabel *pUVar22;
  UnityEngine_GameObject *pUVar23;
  UnityEngine_SpriteRenderer *__this_02;
  uint uVar24;
  GameMode *pGVar25;
  Player *pPVar26;
  System_String *enemyID;
  Enemy *pEVar27;
  int iVar28;
  CMIGift *pCVar29;
  int iVar30;
  int extraout_r2;
  UnityEngine_Object *original;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float interval;
  UnityEngine_Vector3 UVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 extraout_var [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar37;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 uVar38;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined4 extraout_s6;
  UnityEngine_ReferenceData UVar39;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Quaternion rotation;
  int iStack_160;
  UnityEngine_ReferenceData UStack_15c;
  float fStack_154;
  undefined8 uStack_150;
  float fStack_148;
  undefined1 auStack_144 [12];
  undefined1 auStack_138 [12];
  undefined1 auStack_12c [12];
  undefined8 uStack_120;
  float fStack_118;
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  UnityEngine_ReferenceData UStack_fc;
  void *pvStack_f4;
  void *apvStack_f0 [4];
  undefined1 auStack_e0 [8];
  UnityEngine_SpriteRenderer *pUStack_d8;
  void *apvStack_d4 [3];
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [12];
  UnityEngine_ReferenceData UStack_b0;
  float fStack_a8;
  UnityEngine_ReferenceData UStack_a4;
  void *pvStack_9c;
  int iStack_98;
  void *pvStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [8];
  UnityEngine_SpriteRenderer *pUStack_84;
  void *apvStack_7c [3];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  if (cRam0141e110 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar12;
    cRam0141e110 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar12);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->type = bVar3;
    sVar6 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar7 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar8 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar9 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar10 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar11 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    iVar13 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->trackingID = iVar13;
    iVar13 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->damage = iVar13;
    uStack_30 = 0;
    auVar32._0_8_ = FixedToFP(CONCAT44((int)sVar6,(int)sVar6),0,0,0,0x20);
    uStack_34 = 0;
    auVar32._8_8_ = FixedToFP(CONCAT44((int)sVar7,(int)sVar7),0,0,0,0x20);
    fStack_2c = 0.0;
    uVar38 = FixedToFP(CONCAT44((int)sVar8,(int)sVar8),0,0,0,0x20);
    auVar33._4_12_ = auVar32._4_12_;
    auVar33._0_4_ = (float)auVar32._0_8_ / 10.0;
    UnityEngine.Vector3::_ctor
              (auVar33._0_12_,(float)((ulonglong)auVar32._8_8_ >> 0x20),(float)uVar38 / 10.0,
               (float)((ulonglong)uVar38 >> 0x20),&uStack_34);
    auVar34._0_8_ = FixedToFP(CONCAT44((int)sVar9,(int)sVar9),0,0,0,0x20);
    auVar34._8_8_ = FixedToFP(CONCAT44((int)sVar10,(int)sVar10),0,0,0,0x20);
    uVar38 = FixedToFP(CONCAT44((int)sVar11,(int)sVar11),0,0,0,0x20);
    (__this->pos).z = fStack_2c;
    auVar35._4_12_ = auVar34._4_12_;
    auVar35._0_4_ = (float)auVar34._0_8_ / 10.0;
    (__this->pos).x = (float)uStack_34;
    (__this->pos).y = (float)uStack_30;
    uStack_3c = 0;
    uStack_40 = 0;
    fStack_38 = 0.0;
    UnityEngine.Vector3::_ctor
              (auVar35._0_12_,(float)((ulonglong)auVar34._8_8_ >> 0x20),(float)uVar38 / 10.0,
               (float)((ulonglong)uVar38 >> 0x20),&uStack_40);
    (__this->dir).z = fStack_38;
    (__this->dir).x = (float)uStack_40;
    (__this->dir).y = (float)uStack_3c;
    return;
  }
  iVar13 = func_0x00e899f0();
  auVar36._4_12_ = extraout_var;
  auVar36._0_4_ = extraout_s0;
  if (cRam0141e114 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd);
    data = (UILabel *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar12;
    uVar12 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar12;
    uVar12 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar12;
    uVar12 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar12;
    uVar12 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar12;
    uVar12 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar12;
    uVar12 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar12;
    uVar12 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x462);
    *(undefined4 *)PTR_DAT_0127d3d8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x463);
    *(undefined4 *)PTR_DAT_0127d3dc = uVar12;
    uVar12 = func_0x00e8f1d0(0x464);
    *(undefined4 *)PTR_DAT_0127d3e0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x465);
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x466);
    *(undefined4 *)PTR_DAT_0127d5a0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x468);
    *(undefined4 *)PTR_DAT_0127d3ec = uVar12;
    uVar12 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x46a);
    *(undefined4 *)PTR_DAT_0127d3f0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x46b);
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x46c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar12;
    uVar12 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar12;
    uVar12 = func_0x00e8f1d0(0x46f);
    *(undefined4 *)PTR_DAT_0127d5a8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x136);
    auVar36._4_12_ = extraout_var_00;
    auVar36._0_4_ = extraout_s0_00;
    cRam0141e114 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    auVar36._0_4_ = func_0x00e97f1c();
    auVar36._4_12_ = extraout_var_01;
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pUVar19 = (UnityEngine_SpriteRenderer *)puVar2;
  if (pGVar14 == (GameApp *)0x0) goto LAB_001ba9b0;
  __this_01 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    return;
  }
  bVar3 = *(byte *)(iVar13 + 9);
  puVar16 = (undefined4 *)PTR_DAT_0127d3d4;
  if (0x27 < bVar3) {
    if (bVar3 == 0x28) {
      ppuVar15 = &PTR_DAT_0127d5a0;
    }
    else if (bVar3 == 0x29) {
      ppuVar15 = &PTR_DAT_0127d400;
    }
    else {
      if (bVar3 != 0x2a) goto LAB_001ba2a8;
      ppuVar15 = &PTR_DAT_0127d5a8;
    }
    goto LAB_001ba2a6;
  }
  switch(bVar3) {
  case 4:
  case 0x18:
    ppuVar15 = &PTR_DAT_0127d3e8;
    break;
  default:
    goto LAB_001ba2a8;
  case 9:
    ppuVar15 = &PTR_DAT_0127d3d8;
    break;
  case 10:
    ppuVar15 = &PTR_DAT_0127d3e4;
    break;
  case 0xd:
    ppuVar15 = &PTR_DAT_0127d3dc;
    break;
  case 0xe:
    ppuVar15 = &PTR_DAT_0127d3e0;
    break;
  case 0x10:
    ppuVar15 = &PTR_DAT_0127d3ec;
    break;
  case 0x13:
    ppuVar15 = &PTR_DAT_0127d5a4;
    break;
  case 0x14:
    ppuVar15 = &PTR_DAT_0127d3f0;
    break;
  case 0x15:
    ppuVar15 = &PTR_DAT_0127d3f4;
    break;
  case 0x19:
    ppuVar15 = &PTR_DAT_0127d3fc;
    break;
  case 0x1a:
    ppuVar15 = &PTR_DAT_0127d3f8;
  }
LAB_001ba2a6:
  puVar16 = (undefined4 *)*ppuVar15;
LAB_001ba2a8:
  pUVar17 = UnityEngine.Resources::Load((void *)0x0,(System_String *)*puVar16,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if (pUVar17 != (UnityEngine_Object *)0x0) {
    if (pUVar17->klass != *(void **)PTR_DAT_0127c750) {
      pUVar17 = (UnityEngine_Object *)0x0;
    }
    original = pUVar17;
  }
  pUVar1 = (UnityEngine_ReferenceData *)(iVar13 + 0x18);
  UVar31.x = auVar36._12_4_;
  UVar31.y = (undefined4)extraout_d2;
  UVar31.z = (float)((ulonglong)extraout_d2 >> 0x20);
  UVar31 = UnityEngine.Vector3::op_Addition(apvStack_7c,auVar36._0_12_,UVar31,(void *)0x0);
  UVar37 = UnityEngine.Quaternion::LookRotation(auStack_8c,UVar31,(void *)0x0);
  rotation.x = UVar37.w;
  rotation.y = (undefined4)extraout_d2_00;
  rotation.z = (undefined4)((ulonglong)extraout_d2_00 >> 0x20);
  rotation.w = (float)extraout_s6;
  pUVar18 = (UILabel *)
            UnityEngine.Object::Instantiate
                      ((void *)0x0,original,UVar37._0_12_,rotation,apvStack_7c[0]);
  pUVar22 = (UILabel *)0x0;
  if (pUVar18 != (UILabel *)0x0) {
    if (pUVar18->klass != *(void **)PTR_DAT_0127c750) {
      pUVar18 = (UILabel *)0x0;
    }
    pUVar22 = pUVar18;
  }
  cVar4 = *(char *)(iVar13 + 9);
  pUVar19 = pUStack_84;
  if (cVar4 == '\x10') {
    pUVar19 = (UnityEngine_SpriteRenderer *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0)
    ;
    data = pUVar22;
    if (pUVar22 == (UILabel *)0x0) goto LAB_001ba9b0;
    pUVar20 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar22,(void *)0x0);
    pvStack_94 = (void *)0x0;
    iStack_98 = 0;
    uStack_90 = 0;
    UnityEngine.Vector3::_ctor
              (UVar37._0_12_,UVar37.w,(float)extraout_d2_01,
               (float)((ulonglong)extraout_d2_01 >> 0x20),&iStack_98);
    data = (UILabel *)0x0;
    if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_001ba9b0;
    UnityEngine.Transform::Rotate(pUVar20,UVar37._0_12_,iStack_98,pvStack_94);
    cVar4 = *(char *)(iVar13 + 9);
  }
  if (cVar4 < '\x18') {
    if (cVar4 == '\x04') {
LAB_001ba484:
      data = pUVar22;
      if (pUVar22 != (UILabel *)0x0) {
        pUVar19 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d250);
        data = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d23c);
        UStack_fc = *pUVar1;
        pvStack_f4 = *(void **)(iVar13 + 0x20);
        pvVar21 = pvStack_f4;
        if (pUVar19 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar19[2].klass = pvStack_f4;
          pUVar19[1].m_UnityRuntimeReferenceData = UStack_fc;
          pvVar21 = (void *)0x41000000;
          pUVar19[1].monitor = (void *)0x41000000;
        }
        if (pUVar19 != (UnityEngine_SpriteRenderer *)0x0 && data != (UILabel *)0x0) {
          ((UILabel *)data)->mVisibleFlag = 0x14;
          ((UILabel *)data)->mGeom = (UIGeometry *)0x40800000;
          *(undefined1 *)((int)&(((UILabel *)data)->mDiffScale).z + 2) = 0;
          UVar39 = *pUVar1;
          (((UILabel *)data)->mDiffPos).x = *(float *)(iVar13 + 0x20);
          *(UnityEngine_ReferenceData *)&((UILabel *)data)->mChanged = UVar39;
          (((UILabel *)data)->mDiffRot).x = 16.0;
          (((UILabel *)data)->mDiffPos).z = 5.0;
          (((UILabel *)data)->mDiffScale).x = (float)pvVar21;
          (((UILabel *)data)->mDiffScale).y = 1.4013e-44;
          AdvancedGrenadeShotScript::set_GunType(data,(uint)*(byte *)(iVar13 + 9),(void *)0x0);
          *(undefined1 *)&(((UILabel *)data)->mDiffScale).z = 0;
          return;
        }
      }
      goto LAB_001ba9b0;
    }
  }
  else if (cVar4 < ')') {
    if (cVar4 == '\x18') goto LAB_001ba484;
    if (cVar4 == '\x19') {
      data = pUVar22;
      if (pUVar22 != (UILabel *)0x0) {
        pUVar19 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d250);
        data = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d244);
        UStack_a4 = *pUVar1;
        pvStack_9c = *(void **)(iVar13 + 0x20);
        pvVar21 = pvStack_9c;
        if (pUVar19 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar19[2].klass = pvStack_9c;
          pUVar19[1].m_UnityRuntimeReferenceData = UStack_a4;
          pvVar21 = (void *)0x41000000;
          pUVar19[1].monitor = (void *)0x41000000;
          UStack_b0 = *pUVar1;
          fStack_a8 = *(float *)(iVar13 + 0x20);
        }
        if (pUVar19 != (UnityEngine_SpriteRenderer *)0x0 && data != (UILabel *)0x0) {
          (((UILabel *)data)->mDiffPos).x = fStack_a8;
          *(UnityEngine_ReferenceData *)&((UILabel *)data)->mChanged = UStack_b0;
          (((UILabel *)data)->mDiffRot).y = 16.0;
          (((UILabel *)data)->mDiffPos).z = 5.0;
          (((UILabel *)data)->mDiffScale).z = (float)pvVar21;
          ((UILabel *)data)->mVisibleFlag = 10;
          TrackingGrenadeShotScript::set_GunType(data,(uint)*(byte *)(iVar13 + 9),(void *)0x0);
          *(undefined1 *)&((UILabel *)data)->mGeom = 0;
          return;
        }
      }
      goto LAB_001ba9b0;
    }
    if (cVar4 == '\x1a') {
      data = pUVar22;
      if (pUVar22 != (UILabel *)0x0) {
        pUVar20 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pUVar22,(void *)0x0);
        pUVar19 = *(UnityEngine_SpriteRenderer **)(iVar13 + 0x14);
        UVar31 = UnityEngine.Vector3::get_up(auStack_bc,(void *)0x0);
        UVar31 = UnityEngine.Vector3::op_Multiply(auStack_c8,UVar31,d_01,(void *)0x0);
        b_01.y = (undefined4)extraout_d2_04;
        b_01.x = (float)extraout_s3_01;
        b_01.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
        UVar31 = UnityEngine.Vector3::op_Addition(apvStack_d4,UVar31,b_01,(void *)0x0);
        data = (UILabel *)0x0;
        if (pUVar20 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar20,UVar31,apvStack_d4[0]);
          pUVar20 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar22,(void *)0x0);
          UVar31 = UnityEngine.Vector3::get_up(auStack_e0,(void *)0x0);
          data = *(void **)(iVar13 + 0x20);
          toDirection.y = (undefined4)extraout_d2_05;
          toDirection.x = (float)extraout_s3_02;
          toDirection.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
          UVar37 = UnityEngine.Quaternion::FromToRotation
                             (apvStack_f0,UVar31,toDirection,(void *)0x0);
          pUVar19 = pUStack_d8;
          if (pUVar20 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_rotation(pUVar20,UVar37,apvStack_f0[0]);
            data = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
            interval = extraout_s0_01;
            Timer::_ctor(data,(void *)0x0);
            if (data != (UILabel *)0x0) {
              pUVar19 = (UnityEngine_SpriteRenderer *)0x0;
              Timer::SetTimer(data,interval,true,(void *)0x0);
              pUVar22 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                  ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d240);
              if (pUVar22 != (UILabel *)0x0) {
                pUVar22->mMat = *(UnityEngine_Material **)(iVar13 + 0x28);
                pUVar22->mTex = (UnityEngine_Texture *)0x40800000;
                (pUVar22->mColor).r = (float)data;
                *(undefined1 *)&(pUVar22->mColor).g = 0;
                return;
              }
            }
          }
        }
      }
      goto LAB_001ba9b0;
    }
  }
  else if (cVar4 == ')') {
    pPVar26 = GameWorld::GetPlayerByUserID(__this_01,*(int *)(iVar13 + 0x24),(void *)0x0);
    data = pUVar22;
    if (pUVar22 != (UILabel *)0x0) {
      data = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d260);
      pUVar19 = *(UnityEngine_SpriteRenderer **)(iVar13 + 0x14);
      UVar31 = UnityEngine.Vector3::get_up(auStack_108,(void *)0x0);
      UVar31 = UnityEngine.Vector3::op_Multiply(auStack_114,UVar31,d,(void *)0x0);
      b.y = (undefined4)extraout_d2_02;
      b.x = (float)extraout_s3;
      b.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
      UnityEngine.Vector3::op_Addition(&uStack_120,UVar31,b,(void *)0x0);
      if (data != (UILabel *)0x0) {
        (((UILabel *)data)->mColor).r = fStack_118;
        ((UILabel *)data)->mMat = (UnityEngine_Material *)(undefined4)uStack_120;
        ((UILabel *)data)->mTex = (UnityEngine_Texture *)uStack_120._4_4_;
      }
      if ((data != (UILabel *)0x0 && pPVar26 != (Player *)0x0) &&
         (pUVar20 = Player::GetTransform(pPVar26,(void *)0x0),
         pUVar20 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_12c,pUVar20);
        UVar31 = UnityEngine.Vector3::get_up(auStack_138,(void *)0x0);
        UVar31 = UnityEngine.Vector3::op_Multiply(auStack_144,UVar31,d_00,(void *)0x0);
        b_00.y = (undefined4)extraout_d2_03;
        b_00.x = (float)extraout_s3_00;
        b_00.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
        UnityEngine.Vector3::op_Addition(&uStack_150,UVar31,b_00,(void *)0x0);
        (((UILabel *)data)->mColor).a = fStack_148;
        (((UILabel *)data)->mColor).g = (float)(undefined4)uStack_150;
        (((UILabel *)data)->mColor).b = (float)uStack_150._4_4_;
        return;
      }
    }
    goto LAB_001ba9b0;
  }
  data = pUVar22;
  if (pUVar22 != (UILabel *)0x0) {
    data = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                     ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d25c);
    UStack_15c = *pUVar1;
    fStack_154 = *(float *)(iVar13 + 0x20);
    if (data != (UILabel *)0x0) {
      (((UILabel *)data)->mDiffRot).y = fStack_154;
      *(UnityEngine_ReferenceData *)&(((UILabel *)data)->mDiffPos).z = UStack_15c;
      (((UILabel *)data)->mDiffScale).x = 16.0;
      (((UILabel *)data)->mDiffRot).w = 5.0;
      ((UILabel *)data)->mGeom = (UIGeometry *)0x41000000;
      ((UILabel *)data)->mFont = (UIFont *)0xa;
      ProjectileScript::set_GunType(data,(uint)*(byte *)(iVar13 + 9),(void *)0x0);
      *(undefined1 *)&((UILabel *)data)->mText = 0;
      cVar4 = *(char *)(iVar13 + 9);
      if (cVar4 == '(') {
        iVar28 = *(int *)puVar2;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar28 = *(int *)puVar2;
        }
        iVar30 = *(int *)(*(int *)(iVar28 + 0x50) + 4) + 1;
        *(int *)(*(int *)(iVar28 + 0x50) + 4) = iVar30;
        ((UILabel *)data)->mMaxLineWidth = 3;
        if (100 < iVar30) {
          pUVar20 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar22,(void *)0x0);
          pUVar19 = (UnityEngine_SpriteRenderer *)puVar2;
          if (((pUVar20 == (UnityEngine_Transform *)0x0) ||
              (pUVar20 = UnityEngine.Transform::GetChild(pUVar20,0,(void *)0x0),
              pUVar20 == (UnityEngine_Transform *)0x0)) ||
             (pUVar23 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar20,(void *)0x0),
             pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_001ba9b0;
          UnityEngine.GameObject::SetActive(pUVar23,false,(void *)0x0);
          pUVar20 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar22,(void *)0x0);
          if (((pUVar20 == (UnityEngine_Transform *)0x0) ||
              (pUVar20 = UnityEngine.Transform::GetChild(pUVar20,1,(void *)0x0),
              pUVar20 == (UnityEngine_Transform *)0x0)) ||
             (pUVar23 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar20,(void *)0x0),
             pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_001ba9b0;
          UnityEngine.GameObject::SetActive(pUVar23,false,(void *)0x0);
          __this_02 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127db90);
          if (__this_02 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_001ba9b0;
          UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_02,false,(void *)0x0);
        }
      }
      else if (cVar4 == '\x14') {
        *(undefined2 *)((int)&((UILabel *)data)->mText + 2) = 0x101;
      }
      else if (cVar4 == '\x10') {
        *(undefined1 *)((int)&((UILabel *)data)->mText + 2) = 1;
      }
      uVar24 = (uint)*(byte *)(iVar13 + 9);
      if ((*(int *)(iVar13 + 0x24) == -1) || (uVar24 != 0x13)) {
        if ((char)*(byte *)(iVar13 + 9) < '(') {
          if (0xd < uVar24) {
            return;
          }
          if ((1 << uVar24 & 0x2608U) == 0) {
            return;
          }
        }
        else if (uVar24 != 0x28 && uVar24 != 0x2a) {
          return;
        }
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar19 = (UnityEngine_SpriteRenderer *)puVar2;
      if ((pGVar14 != (GameApp *)0x0) &&
         (pGVar25 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar25 != (GameMode *)0x0)) {
        bVar5 = GameMode::IsVSMode(pGVar25,(void *)0x0);
        iStack_160 = *(int *)(iVar13 + 0x24);
        if (bVar5) {
          pPVar26 = GameWorld::GetPlayerByUserID(__this_01,iStack_160,(void *)0x0);
          if (pPVar26 == (Player *)0x0) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 == (GameApp *)0x0) ||
               (pGVar25 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar25 == (GameMode *)0x0))
            goto LAB_001ba9b0;
            iVar28 = GameMode::get_ModePlay(pGVar25,(void *)0x0);
            if (iVar28 == 9) {
              pCVar29 = GameWorld::GetGiftWithId(__this_01,*(int *)(iVar13 + 0x24),(void *)0x0);
              if (pCVar29 != (CMIGift *)0x0) {
                (((UILabel *)data)->mDiffPos).x = (float)pCVar29;
              }
            }
          }
          else {
            ((UILabel *)data)->mGo = (UnityEngine_GameObject *)pPVar26;
          }
        }
        else {
          pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_160);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          enemyID = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar21,(void *)0x0);
          pEVar27 = GameWorld::GetEnemyByID(__this_01,enemyID,(void *)0x0);
          if (pEVar27 != (Enemy *)0x0) {
            *(Enemy **)&((UILabel *)data)->mChanged = pEVar27;
          }
        }
        return;
      }
    }
  }
LAB_001ba9b0:
  func_0x00e899f0();
  *(int *)extraout_r2 = extraout_r2;
  *(UnityEngine_SpriteRenderer **)(extraout_r2 + 4) = pUVar19;
  *(void **)(extraout_r2 + 8) = data;
  return;
}



// void PlayerFireRocketResponse__ProcessLogic (PlayerFireRocketResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5ee4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketResponse::ProcessLogic(PlayerFireRocketResponse *__this,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameWorld *__this_00;
  undefined **ppuVar7;
  undefined4 *puVar8;
  UnityEngine_Object *pUVar9;
  UILabel *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  UnityEngine_Transform *pUVar12;
  void *pvVar13;
  UILabel *pUVar14;
  UnityEngine_GameObject *pUVar15;
  UnityEngine_SpriteRenderer *__this_01;
  uint uVar16;
  GameMode *pGVar17;
  Player *pPVar18;
  System_String *enemyID;
  Enemy *pEVar19;
  int iVar20;
  CMIGift *pCVar21;
  int iVar22;
  int extraout_r2;
  UILabel *unaff_r5;
  UnityEngine_Object *original;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float interval;
  UnityEngine_Vector3 UVar23;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar24;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined8 uVar25;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Quaternion rotation;
  int iStack_110;
  undefined8 uStack_10c;
  float fStack_104;
  undefined8 uStack_100;
  float fStack_f8;
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [12];
  undefined8 uStack_d0;
  float fStack_c8;
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  UnityEngine_ReferenceData UStack_ac;
  void *pvStack_a4;
  void *apvStack_a0 [4];
  undefined1 auStack_90 [8];
  UnityEngine_SpriteRenderer *pUStack_88;
  void *apvStack_84 [3];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  float fStack_58;
  UnityEngine_ReferenceData UStack_54;
  void *pvStack_4c;
  int iStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  UnityEngine_SpriteRenderer *pUStack_34;
  void *apvStack_2c [3];
  
  if (cRam0141e114 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r5 = (UILabel *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar5;
    uVar5 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar5;
    uVar5 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar5;
    uVar5 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar5;
    uVar5 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x462);
    *(undefined4 *)PTR_DAT_0127d3d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x463);
    *(undefined4 *)PTR_DAT_0127d3dc = uVar5;
    uVar5 = func_0x00e8f1d0(0x464);
    *(undefined4 *)PTR_DAT_0127d3e0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x465);
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x466);
    *(undefined4 *)PTR_DAT_0127d5a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x468);
    *(undefined4 *)PTR_DAT_0127d3ec = uVar5;
    uVar5 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46a);
    *(undefined4 *)PTR_DAT_0127d3f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46b);
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar5;
    uVar5 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46f);
    *(undefined4 *)PTR_DAT_0127d5a8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x136);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    cRam0141e114 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_12_ = extraout_var_00;
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pUVar11 = (UnityEngine_SpriteRenderer *)puVar2;
  if (pGVar6 == (GameApp *)0x0) goto LAB_001ba9b0;
  __this_00 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    return;
  }
  bVar3 = __this->type;
  puVar8 = (undefined4 *)PTR_DAT_0127d3d4;
  if (0x27 < bVar3) {
    if (bVar3 == 0x28) {
      ppuVar7 = &PTR_DAT_0127d5a0;
    }
    else if (bVar3 == 0x29) {
      ppuVar7 = &PTR_DAT_0127d400;
    }
    else {
      if (bVar3 != 0x2a) goto LAB_001ba2a8;
      ppuVar7 = &PTR_DAT_0127d5a8;
    }
    goto LAB_001ba2a6;
  }
  switch(bVar3) {
  case 4:
  case 0x18:
    ppuVar7 = &PTR_DAT_0127d3e8;
    break;
  default:
    goto LAB_001ba2a8;
  case 9:
    ppuVar7 = &PTR_DAT_0127d3d8;
    break;
  case 10:
    ppuVar7 = &PTR_DAT_0127d3e4;
    break;
  case 0xd:
    ppuVar7 = &PTR_DAT_0127d3dc;
    break;
  case 0xe:
    ppuVar7 = &PTR_DAT_0127d3e0;
    break;
  case 0x10:
    ppuVar7 = &PTR_DAT_0127d3ec;
    break;
  case 0x13:
    ppuVar7 = &PTR_DAT_0127d5a4;
    break;
  case 0x14:
    ppuVar7 = &PTR_DAT_0127d3f0;
    break;
  case 0x15:
    ppuVar7 = &PTR_DAT_0127d3f4;
    break;
  case 0x19:
    ppuVar7 = &PTR_DAT_0127d3fc;
    break;
  case 0x1a:
    ppuVar7 = &PTR_DAT_0127d3f8;
  }
LAB_001ba2a6:
  puVar8 = (undefined4 *)*ppuVar7;
LAB_001ba2a8:
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,(System_String *)*puVar8,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if (pUVar9 != (UnityEngine_Object *)0x0) {
    if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
      pUVar9 = (UnityEngine_Object *)0x0;
    }
    original = pUVar9;
  }
  pUVar1 = &__this->dir;
  UVar23.x = in_q0._12_4_;
  UVar23.y = (float)extraout_s4;
  UVar23.z = extraout_s5;
  UVar23 = UnityEngine.Vector3::op_Addition(apvStack_2c,in_q0._0_12_,UVar23,(void *)0x0);
  UVar24 = UnityEngine.Quaternion::LookRotation(auStack_3c,UVar23,(void *)0x0);
  rotation.x = UVar24.w;
  rotation.y = (float)extraout_s4_00;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_00;
  pUVar10 = (UILabel *)
            UnityEngine.Object::Instantiate
                      ((void *)0x0,original,UVar24._0_12_,rotation,apvStack_2c[0]);
  pUVar14 = (UILabel *)0x0;
  if (pUVar10 != (UILabel *)0x0) {
    if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
      pUVar10 = (UILabel *)0x0;
    }
    pUVar14 = pUVar10;
  }
  bVar3 = __this->type;
  pUVar11 = pUStack_34;
  if (bVar3 == 0x10) {
    pUVar11 = (UnityEngine_SpriteRenderer *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0)
    ;
    unaff_r5 = pUVar14;
    if (pUVar14 == (UILabel *)0x0) goto LAB_001ba9b0;
    pUVar12 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar14,(void *)0x0);
    pvStack_44 = (void *)0x0;
    iStack_48 = 0;
    uStack_40 = 0;
    UnityEngine.Vector3::_ctor(UVar24._0_12_,UVar24.w,y,z,&iStack_48);
    unaff_r5 = (UILabel *)0x0;
    if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_001ba9b0;
    UnityEngine.Transform::Rotate(pUVar12,UVar24._0_12_,iStack_48,pvStack_44);
    bVar3 = __this->type;
  }
  if ((char)bVar3 < '\x18') {
    if (bVar3 == 4) {
LAB_001ba484:
      unaff_r5 = pUVar14;
      if (pUVar14 != (UILabel *)0x0) {
        pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d250);
        unaff_r5 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                             ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d23c);
        UStack_ac.instanceID = (int)pUVar1->x;
        UStack_ac.cachedPtr = (void *)pUVar1->y;
        pvStack_a4 = (void *)(__this->dir).z;
        pvVar13 = pvStack_a4;
        if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar11[2].klass = pvStack_a4;
          pUVar11[1].m_UnityRuntimeReferenceData = UStack_ac;
          pvVar13 = (void *)0x41000000;
          pUVar11[1].monitor = (void *)0x41000000;
        }
        if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0 && unaff_r5 != (UILabel *)0x0) {
          unaff_r5->mVisibleFlag = 0x14;
          unaff_r5->mGeom = (UIGeometry *)0x40800000;
          *(undefined1 *)((int)&(unaff_r5->mDiffScale).z + 2) = 0;
          uVar25._0_4_ = pUVar1->x;
          uVar25._4_4_ = pUVar1->y;
          (unaff_r5->mDiffPos).x = (__this->dir).z;
          unaff_r5->mChanged = (bool)(char)(undefined4)uVar25;
          unaff_r5->mPlayMode = (bool)(char)((ulonglong)uVar25 >> 8);
          *(short *)&unaff_r5->field_0x3a = (short)((ulonglong)uVar25 >> 0x10);
          unaff_r5->mGo = (UnityEngine_GameObject *)(int)((ulonglong)uVar25 >> 0x20);
          (unaff_r5->mDiffRot).x = 16.0;
          (unaff_r5->mDiffPos).z = 5.0;
          (unaff_r5->mDiffScale).x = (float)pvVar13;
          (unaff_r5->mDiffScale).y = 1.4013e-44;
          AdvancedGrenadeShotScript::set_GunType
                    ((AdvancedGrenadeShotScript *)unaff_r5,(uint)__this->type,(void *)0x0);
          *(undefined1 *)&(unaff_r5->mDiffScale).z = 0;
          return;
        }
      }
      goto LAB_001ba9b0;
    }
  }
  else if ((char)bVar3 < ')') {
    if (bVar3 == 0x18) goto LAB_001ba484;
    if (bVar3 == 0x19) {
      unaff_r5 = pUVar14;
      if (pUVar14 != (UILabel *)0x0) {
        pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d250);
        unaff_r5 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                             ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d244);
        UStack_54.instanceID = (int)pUVar1->x;
        UStack_54.cachedPtr = (void *)pUVar1->y;
        pvStack_4c = (void *)(__this->dir).z;
        pvVar13 = pvStack_4c;
        if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar11[2].klass = pvStack_4c;
          pUVar11[1].m_UnityRuntimeReferenceData = UStack_54;
          pvVar13 = (void *)0x41000000;
          pUVar11[1].monitor = (void *)0x41000000;
          uStack_60._0_4_ = pUVar1->x;
          uStack_60._4_4_ = pUVar1->y;
          fStack_58 = (__this->dir).z;
        }
        if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0 && unaff_r5 != (UILabel *)0x0) {
          (unaff_r5->mDiffPos).x = fStack_58;
          unaff_r5->mChanged = (bool)(undefined1)uStack_60;
          unaff_r5->mPlayMode = (bool)uStack_60._1_1_;
          *(undefined2 *)&unaff_r5->field_0x3a = uStack_60._2_2_;
          unaff_r5->mGo = (UnityEngine_GameObject *)uStack_60._4_4_;
          (unaff_r5->mDiffRot).y = 16.0;
          (unaff_r5->mDiffPos).z = 5.0;
          (unaff_r5->mDiffScale).z = (float)pvVar13;
          unaff_r5->mVisibleFlag = 10;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)unaff_r5,(uint)__this->type,(void *)0x0);
          *(undefined1 *)&unaff_r5->mGeom = 0;
          return;
        }
      }
      goto LAB_001ba9b0;
    }
    if (bVar3 == 0x1a) {
      unaff_r5 = pUVar14;
      if (pUVar14 != (UILabel *)0x0) {
        pUVar12 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pUVar14,(void *)0x0);
        pUVar11 = (UnityEngine_SpriteRenderer *)(__this->pos).z;
        UVar23 = UnityEngine.Vector3::get_up(auStack_6c,(void *)0x0);
        UVar23 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar23,d_01,(void *)0x0);
        b_01.y = (float)extraout_s4_03;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_03;
        UVar23 = UnityEngine.Vector3::op_Addition(apvStack_84,UVar23,b_01,(void *)0x0);
        unaff_r5 = (UILabel *)0x0;
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar12,UVar23,apvStack_84[0]);
          pUVar12 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar14,(void *)0x0);
          UVar23 = UnityEngine.Vector3::get_up(auStack_90,(void *)0x0);
          unaff_r5 = (UILabel *)(__this->dir).z;
          toDirection.y = (float)extraout_s4_04;
          toDirection.x = (float)extraout_s3_02;
          toDirection.z = extraout_s5_04;
          UVar24 = UnityEngine.Quaternion::FromToRotation
                             (apvStack_a0,UVar23,toDirection,(void *)0x0);
          pUVar11 = pUStack_88;
          if (pUVar12 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_rotation(pUVar12,UVar24,apvStack_a0[0]);
            unaff_r5 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
            interval = extraout_s0_00;
            Timer::_ctor((Timer *)unaff_r5,(void *)0x0);
            if (unaff_r5 != (UILabel *)0x0) {
              pUVar11 = (UnityEngine_SpriteRenderer *)0x0;
              Timer::SetTimer((Timer *)unaff_r5,interval,true,(void *)0x0);
              pUVar14 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                  ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d240);
              if (pUVar14 != (UILabel *)0x0) {
                pUVar14->mMat = (UnityEngine_Material *)__this->damage;
                pUVar14->mTex = (UnityEngine_Texture *)0x40800000;
                (pUVar14->mColor).r = (float)unaff_r5;
                *(undefined1 *)&(pUVar14->mColor).g = 0;
                return;
              }
            }
          }
        }
      }
      goto LAB_001ba9b0;
    }
  }
  else if (bVar3 == 0x29) {
    pPVar18 = GameWorld::GetPlayerByUserID(__this_00,__this->trackingID,(void *)0x0);
    unaff_r5 = pUVar14;
    if (pUVar14 != (UILabel *)0x0) {
      unaff_r5 = (UILabel *)
                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d260);
      pUVar11 = (UnityEngine_SpriteRenderer *)(__this->pos).z;
      UVar23 = UnityEngine.Vector3::get_up(auStack_b8,(void *)0x0);
      UVar23 = UnityEngine.Vector3::op_Multiply(auStack_c4,UVar23,d,(void *)0x0);
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&uStack_d0,UVar23,b,(void *)0x0);
      if (unaff_r5 != (UILabel *)0x0) {
        (unaff_r5->mColor).r = fStack_c8;
        unaff_r5->mMat = (UnityEngine_Material *)(undefined4)uStack_d0;
        unaff_r5->mTex = (UnityEngine_Texture *)uStack_d0._4_4_;
      }
      if ((unaff_r5 != (UILabel *)0x0 && pPVar18 != (Player *)0x0) &&
         (pUVar12 = Player::GetTransform(pPVar18,(void *)0x0),
         pUVar12 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_dc,pUVar12);
        UVar23 = UnityEngine.Vector3::get_up(auStack_e8,(void *)0x0);
        UVar23 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar23,d_00,(void *)0x0);
        b_00.y = (float)extraout_s4_02;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_02;
        UnityEngine.Vector3::op_Addition(&uStack_100,UVar23,b_00,(void *)0x0);
        (unaff_r5->mColor).a = fStack_f8;
        (unaff_r5->mColor).g = (float)(undefined4)uStack_100;
        (unaff_r5->mColor).b = (float)uStack_100._4_4_;
        return;
      }
    }
    goto LAB_001ba9b0;
  }
  unaff_r5 = pUVar14;
  if (pUVar14 != (UILabel *)0x0) {
    unaff_r5 = (UILabel *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d25c);
    uStack_10c._0_4_ = pUVar1->x;
    uStack_10c._4_4_ = pUVar1->y;
    fStack_104 = (__this->dir).z;
    if (unaff_r5 != (UILabel *)0x0) {
      (unaff_r5->mDiffRot).y = fStack_104;
      *(undefined8 *)&(unaff_r5->mDiffPos).z = uStack_10c;
      (unaff_r5->mDiffScale).x = 16.0;
      (unaff_r5->mDiffRot).w = 5.0;
      unaff_r5->mGeom = (UIGeometry *)0x41000000;
      unaff_r5->mFont = (UIFont *)0xa;
      ProjectileScript::set_GunType((ProjectileScript *)unaff_r5,(uint)__this->type,(void *)0x0);
      *(undefined1 *)&unaff_r5->mText = 0;
      bVar3 = __this->type;
      if (bVar3 == 0x28) {
        iVar20 = *(int *)puVar2;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar2;
        }
        iVar22 = *(int *)(*(int *)(iVar20 + 0x50) + 4) + 1;
        *(int *)(*(int *)(iVar20 + 0x50) + 4) = iVar22;
        unaff_r5->mMaxLineWidth = 3;
        if (100 < iVar22) {
          pUVar12 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar14,(void *)0x0);
          pUVar11 = (UnityEngine_SpriteRenderer *)puVar2;
          if (((pUVar12 == (UnityEngine_Transform *)0x0) ||
              (pUVar12 = UnityEngine.Transform::GetChild(pUVar12,0,(void *)0x0),
              pUVar12 == (UnityEngine_Transform *)0x0)) ||
             (pUVar15 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar12,(void *)0x0),
             pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_001ba9b0;
          UnityEngine.GameObject::SetActive(pUVar15,false,(void *)0x0);
          pUVar12 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar14,(void *)0x0);
          if (((pUVar12 == (UnityEngine_Transform *)0x0) ||
              (pUVar12 = UnityEngine.Transform::GetChild(pUVar12,1,(void *)0x0),
              pUVar12 == (UnityEngine_Transform *)0x0)) ||
             (pUVar15 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar12,(void *)0x0),
             pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_001ba9b0;
          UnityEngine.GameObject::SetActive(pUVar15,false,(void *)0x0);
          __this_01 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127db90);
          if (__this_01 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_001ba9b0;
          UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_01,false,(void *)0x0);
        }
      }
      else if (bVar3 == 0x14) {
        *(undefined2 *)((int)&unaff_r5->mText + 2) = 0x101;
      }
      else if (bVar3 == 0x10) {
        *(undefined1 *)((int)&unaff_r5->mText + 2) = 1;
      }
      uVar16 = (uint)__this->type;
      if ((__this->trackingID == -1) || (uVar16 != 0x13)) {
        if ((char)__this->type < '(') {
          if (0xd < uVar16) {
            return;
          }
          if ((1 << uVar16 & 0x2608U) == 0) {
            return;
          }
        }
        else if (uVar16 != 0x28 && uVar16 != 0x2a) {
          return;
        }
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar11 = (UnityEngine_SpriteRenderer *)puVar2;
      if ((pGVar6 != (GameApp *)0x0) &&
         (pGVar17 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsVSMode(pGVar17,(void *)0x0);
        iStack_110 = __this->trackingID;
        if (bVar4) {
          pPVar18 = GameWorld::GetPlayerByUserID(__this_00,iStack_110,(void *)0x0);
          if (pPVar18 == (Player *)0x0) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 == (GameApp *)0x0) ||
               (pGVar17 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar17 == (GameMode *)0x0))
            goto LAB_001ba9b0;
            iVar20 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
            if (iVar20 == 9) {
              pCVar21 = GameWorld::GetGiftWithId(__this_00,__this->trackingID,(void *)0x0);
              if (pCVar21 != (CMIGift *)0x0) {
                (unaff_r5->mDiffPos).x = (float)pCVar21;
              }
            }
          }
          else {
            unaff_r5->mGo = (UnityEngine_GameObject *)pPVar18;
          }
        }
        else {
          pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_110);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          enemyID = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar13,(void *)0x0);
          pEVar19 = GameWorld::GetEnemyByID(__this_00,enemyID,(void *)0x0);
          if (pEVar19 != (Enemy *)0x0) {
            *(Enemy **)&unaff_r5->mChanged = pEVar19;
          }
        }
        return;
      }
    }
  }
LAB_001ba9b0:
  func_0x00e899f0();
  *(int *)extraout_r2 = extraout_r2;
  *(UnityEngine_SpriteRenderer **)(extraout_r2 + 4) = pUVar11;
  *(UILabel **)(extraout_r2 + 8) = unaff_r5;
  return;
}



