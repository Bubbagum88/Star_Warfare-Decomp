// PlayerImpactWaveResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerImpactWaveResponse___ctor (PlayerImpactWaveResponse_o* __this, const MethodInfo* method);
// RVA 0x1b76ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerImpactWaveResponse::_ctor(PlayerImpactWaveResponse *__this,void *method)

{
  return;
}



// void PlayerImpactWaveResponse__ReadData (PlayerImpactWaveResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b76b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerImpactWaveResponse::ReadData(PlayerImpactWaveResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  BytesBuffer *__this_00;
  int iVar9;
  GameApp *__this_01;
  GameWorld *pGVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_var [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar20;
  undefined8 uVar21;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_8c [16];
  void *apvStack_7c [3];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  if (cRam0141e138 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar8;
    cRam0141e138 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar8);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->type = bVar1;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar5 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar6 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar7 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    iVar9 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->trackingID = iVar9;
    uStack_30 = 0;
    auVar15._0_8_ = FixedToFP(CONCAT44((int)sVar2,(int)sVar2),0,0,0,0x20);
    uStack_34 = 0;
    auVar15._8_8_ = FixedToFP(CONCAT44((int)sVar3,(int)sVar3),0,0,0,0x20);
    fStack_2c = 0.0;
    uVar21 = FixedToFP(CONCAT44((int)sVar4,(int)sVar4),0,0,0,0x20);
    auVar16._4_12_ = auVar15._4_12_;
    auVar16._0_4_ = (float)auVar15._0_8_ / 10.0;
    UnityEngine.Vector3::_ctor
              (auVar16._0_12_,(float)((ulonglong)auVar15._8_8_ >> 0x20),(float)uVar21 / 10.0,
               (float)((ulonglong)uVar21 >> 0x20),&uStack_34);
    auVar17._0_8_ = FixedToFP(CONCAT44((int)sVar5,(int)sVar5),0,0,0,0x20);
    auVar17._8_8_ = FixedToFP(CONCAT44((int)sVar6,(int)sVar6),0,0,0,0x20);
    uVar21 = FixedToFP(CONCAT44((int)sVar7,(int)sVar7),0,0,0,0x20);
    (__this->pos).z = fStack_2c;
    auVar18._4_12_ = auVar17._4_12_;
    auVar18._0_4_ = (float)auVar17._0_8_ / 10.0;
    (__this->pos).x = (float)uStack_34;
    (__this->pos).y = (float)uStack_30;
    uStack_3c = 0;
    uStack_40 = 0;
    fStack_38 = 0.0;
    UnityEngine.Vector3::_ctor
              (auVar18._0_12_,(float)((ulonglong)auVar17._8_8_ >> 0x20),(float)uVar21 / 10.0,
               (float)((ulonglong)uVar21 >> 0x20),&uStack_40);
    (__this->dir).z = fStack_38;
    (__this->dir).x = (float)uStack_40;
    (__this->dir).y = (float)uStack_3c;
    return;
  }
  iVar9 = func_0x00e899f0();
  auVar19._4_12_ = extraout_var;
  auVar19._0_4_ = extraout_s0;
  if (cRam0141e13c == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e864(0x80000118);
    *(undefined4 *)PTR_DAT_0127cb2c = uVar8;
    uVar8 = func_0x00e8f1d0(0x146);
    auVar19._4_12_ = extraout_var_00;
    auVar19._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cfd8 = uVar8;
    cRam0141e13c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    auVar19._0_4_ = func_0x00e97f1c();
    auVar19._4_12_ = extraout_var_01;
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    pGVar10 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (pGVar10 == (GameWorld *)0x0) {
      return;
    }
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar11 != (UnityEngine_Object *)0x0) {
      if (pUVar11->klass != *(void **)PTR_DAT_0127c750) {
        pUVar11 = (UnityEngine_Object *)0x0;
      }
      pUVar12 = pUVar11;
    }
    UVar14.x = auVar19._12_4_;
    UVar14.y = (undefined4)extraout_d2;
    UVar14.z = (float)((ulonglong)extraout_d2 >> 0x20);
    UVar14 = UnityEngine.Vector3::op_Addition(apvStack_7c,auVar19._0_12_,UVar14,(void *)0x0);
    UVar20 = UnityEngine.Quaternion::LookRotation(auStack_8c,UVar14,(void *)0x0);
    rotation.x = UVar20.w;
    rotation.y = (undefined4)extraout_d2_00;
    rotation.z = (undefined4)((ulonglong)extraout_d2_00 >> 0x20);
    rotation.w = (float)extraout_s6;
    pUVar12 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar12,UVar20._0_12_,rotation,apvStack_7c[0]);
    if (((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar12 != (UnityEngine_Object *)0x0)) {
      pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127cb2c);
      uVar21 = *(undefined8 *)(iVar9 + 0x18);
      if (pUVar13 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar13[3].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar9 + 0x20);
        pUVar13[3].monitor = (void *)(int)uVar21;
        pUVar13[3].m_UnityRuntimeReferenceData.instanceID = (int)((ulonglong)uVar21 >> 0x20);
        pUVar13[4].m_UnityRuntimeReferenceData.instanceID = 0x41200000;
        pUVar13[4].monitor = (void *)0x40400000;
        pUVar13[4].klass = (void *)0x41a00000;
        pUVar13[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
        pUVar13[6].klass = (void *)0xa;
        pUVar13[5].m_UnityRuntimeReferenceData.instanceID = (uint)*(byte *)(iVar9 + 9);
        *(undefined1 *)&pUVar13[6].monitor = 0;
        *(undefined1 *)((int)&pUVar13[6].monitor + 1) = 1;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void PlayerImpactWaveResponse__ProcessLogic (PlayerImpactWaveResponse_o* __this, const MethodInfo* method);
// RVA 0x1b7828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerImpactWaveResponse::ProcessLogic(PlayerImpactWaveResponse *__this,void *method)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameWorld *pGVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_SpriteRenderer *pUVar7;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar8;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar9;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3c [16];
  void *apvStack_2c [3];
  
  if (cRam0141e13c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x80000118);
    *(undefined4 *)PTR_DAT_0127cb2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x146);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cfd8 = uVar3;
    cRam0141e13c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_12_ = extraout_var_00;
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pGVar4 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      return;
    }
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = pUVar5;
    }
    UVar8.x = in_q0._12_4_;
    UVar8.y = (float)extraout_s4;
    UVar8.z = extraout_s5;
    UVar8 = UnityEngine.Vector3::op_Addition(apvStack_2c,in_q0._0_12_,UVar8,(void *)0x0);
    UVar9 = UnityEngine.Quaternion::LookRotation(auStack_3c,UVar8,(void *)0x0);
    rotation.x = UVar9.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar6 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar6,UVar9._0_12_,rotation,apvStack_2c[0]);
    if (((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar6 != (UnityEngine_Object *)0x0)) {
      pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar6,*(void **)PTR_DAT_0127cb2c);
      fVar1 = (__this->dir).x;
      fVar2 = (__this->dir).y;
      if (pUVar7 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar7[3].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this->dir).z;
        pUVar7[3].monitor = (void *)fVar1;
        pUVar7[3].m_UnityRuntimeReferenceData.instanceID = (int)fVar2;
        pUVar7[4].m_UnityRuntimeReferenceData.instanceID = 0x41200000;
        pUVar7[4].monitor = (void *)0x40400000;
        pUVar7[4].klass = (void *)0x41a00000;
        pUVar7[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
        pUVar7[6].klass = (void *)0xa;
        pUVar7[5].m_UnityRuntimeReferenceData.instanceID = (uint)__this->type;
        *(undefined1 *)&pUVar7[6].monitor = 0;
        *(undefined1 *)((int)&pUVar7[6].monitor + 1) = 1;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



