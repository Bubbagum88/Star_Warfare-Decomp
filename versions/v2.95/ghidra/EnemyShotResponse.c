// EnemyShotResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyShotResponse___ctor (EnemyShotResponse_o* __this, const MethodInfo* method);
// RVA 0x1b0974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotResponse::_ctor(EnemyShotResponse *__this,void *method)

{
  return;
}



// void EnemyShotResponse__ReadData (EnemyShotResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b097c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotResponse::ReadData(EnemyShotResponse *__this,void *data,void *method)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  BytesBuffer *__this_00;
  int iVar5;
  undefined **ppuVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  System_String *path;
  void *pvVar10;
  int *piVar11;
  undefined4 *puVar12;
  UnityEngine_Vector3 forward;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion UVar17;
  undefined8 uVar18;
  undefined8 extraout_d2;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam0141e090 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e090 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_enemyType = bVar2;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_x = sVar3;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_y = sVar3;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_z = sVar3;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_sx = sVar3;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_sy = sVar3;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_sz = sVar3;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e094 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    uVar4 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar4;
    uVar4 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar4;
    uVar4 = func_0x00e8f1d0(0x261);
    *(undefined4 *)PTR_DAT_0127dd88 = uVar4;
    uVar4 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar4;
    uVar4 = func_0x00e8f1d0(0x249);
    *(undefined4 *)PTR_DAT_0127dd28 = uVar4;
    uVar4 = func_0x00e8f1d0(0x1f2);
    *(undefined4 *)PTR_DAT_0127da64 = uVar4;
    cRam0141e094 = '\x01';
  }
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_40 = 0;
  iStack_4c = 0;
  auVar13._0_8_ =
       FixedToFP(CONCAT44((int)*(short *)(iVar5 + 10),(int)*(short *)(iVar5 + 10)),0,0,0,0x20);
  uVar18 = FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0xe),(int)*(short *)(iVar5 + 0xe)),0,0,0,0x20)
  ;
  auVar13._8_8_ =
       FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0xc),(int)*(short *)(iVar5 + 0xc)),0,0,0,0x20);
  auVar14._4_12_ = auVar13._4_12_;
  auVar14._0_4_ = (float)auVar13._0_8_ / 10.0;
  UnityEngine.Vector3::_ctor
            (auVar14._0_12_,(float)((ulonglong)auVar13._8_8_ >> 0x20),(float)uVar18 / 10.0,
             (float)((ulonglong)uVar18 >> 0x20),&pvStack_48);
  auVar15._0_8_ =
       FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0x10),(int)*(short *)(iVar5 + 0x10)),0,0,0,0x20);
  uVar18 = FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0x14),(int)*(short *)(iVar5 + 0x14)),0,0,0,
                     0x20);
  auVar15._8_8_ =
       FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0x12),(int)*(short *)(iVar5 + 0x12)),0,0,0,0x20);
  auVar16._4_12_ = auVar15._4_12_;
  auVar16._0_4_ = (float)auVar15._0_8_ / 10.0;
  UnityEngine.Vector3::_ctor
            (auVar16._0_12_,(float)((ulonglong)auVar15._8_8_ >> 0x20),(float)uVar18 / 10.0,
             (float)((ulonglong)uVar18 >> 0x20),&uStack_54);
  cVar1 = *(char *)(iVar5 + 9);
  path = *(System_String **)PTR_DAT_0127dd88;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x05') {
      ppuVar6 = &PTR_DAT_0127dd28;
    }
    else {
      if (cVar1 != '\x06') {
        if (cVar1 == '\n') {
          path = *(System_String **)PTR_DAT_0127da64;
        }
        goto LAB_001b4bf0;
      }
      ppuVar6 = &PTR_DAT_0127dd20;
    }
    path = *(System_String **)*ppuVar6;
  }
LAB_001b4bf0:
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pvVar10 = pvStack_48;
  pUVar8 = (UnityEngine_Object *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = pUVar7;
  }
  forward = UnityEngine.Vector3::op_UnaryNegation(auStack_60,auVar16._0_12_,(void *)0x0);
  UVar17 = UnityEngine.Quaternion::LookRotation(auStack_70,forward,(void *)0x0);
  rotation.x = UVar17.w;
  rotation.y = (undefined4)extraout_d2;
  rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
  rotation.w = (float)extraout_s6;
  pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,UVar17._0_12_,rotation,pvVar10);
  if ((((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar8 == (UnityEngine_Object *)0x0)) ||
     (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127d790),
     pUVar9 == (UnityEngine_SpriteRenderer *)0x0)) {
    func_0x00e899f0();
    return;
  }
  pvVar10 = (void *)(uint)*(byte *)(iVar5 + 9);
  pUVar9[3].klass = pvVar10;
  if (pvVar10 == (void *)0x6) {
    pUVar9[2].m_UnityRuntimeReferenceData.instanceID = 0;
    pvVar10 = (void *)0x1;
    piVar11 = (int *)PTR_DAT_0127dc1c;
  }
  else {
    if (pvVar10 != (void *)0x5) {
      if (pvVar10 == (void *)0x2) {
        pUVar9[2].m_UnityRuntimeReferenceData.instanceID = 1;
        pUVar9[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        pUVar9[2].klass = (void *)**(undefined4 **)(*(int *)PTR_DAT_0127dc64 + 0x50);
      }
      goto LAB_001b4cf8;
    }
    pUVar9[2].m_UnityRuntimeReferenceData.instanceID = 1;
    pvVar10 = (void *)0x2;
    piVar11 = (int *)PTR_DAT_0127dc20;
  }
  pUVar9[2].m_UnityRuntimeReferenceData.cachedPtr = pvVar10;
  puVar12 = *(undefined4 **)(*piVar11 + 0x50);
  pUVar9[2].klass = (void *)*puVar12;
  pUVar9[2].monitor = (void *)puVar12[1];
  pUVar9[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)puVar12[2];
LAB_001b4cf8:
  pUVar9[1].m_UnityRuntimeReferenceData.instanceID = iStack_4c;
  pUVar9[1].klass = (void *)uStack_54;
  pUVar9[1].monitor = (void *)uStack_50;
  return;
}



// void EnemyShotResponse__ProcessLogic (EnemyShotResponse_o* __this, const MethodInfo* method);
// RVA 0x1b0a1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotResponse::ProcessLogic(EnemyShotResponse *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  System_String *path;
  void *pvVar7;
  int *piVar8;
  undefined4 *puVar9;
  UnityEngine_Vector3 forward;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  UnityEngine_Quaternion UVar14;
  undefined8 uVar15;
  undefined8 extraout_d2;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141e094 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar2;
    uVar2 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar2;
    uVar2 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar2;
    uVar2 = func_0x00e8f1d0(0x261);
    *(undefined4 *)PTR_DAT_0127dd88 = uVar2;
    uVar2 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar2;
    uVar2 = func_0x00e8f1d0(0x249);
    *(undefined4 *)PTR_DAT_0127dd28 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1f2);
    *(undefined4 *)PTR_DAT_0127da64 = uVar2;
    cRam0141e094 = '\x01';
  }
  uStack_30 = 0;
  pvStack_34 = (void *)0x0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  iStack_38 = 0;
  auVar10._0_8_ = FixedToFP(CONCAT44((int)__this->m_x,(int)__this->m_x),0,0,0,0x20);
  uVar15 = FixedToFP(CONCAT44((int)__this->m_z,(int)__this->m_z),0,0,0,0x20);
  auVar10._8_8_ = FixedToFP(CONCAT44((int)__this->m_y,(int)__this->m_y),0,0,0,0x20);
  auVar11._4_12_ = auVar10._4_12_;
  auVar11._0_4_ = (float)auVar10._0_8_ / 10.0;
  UnityEngine.Vector3::_ctor
            (auVar11._0_12_,(float)((ulonglong)auVar10._8_8_ >> 0x20),(float)uVar15 / 10.0,
             (float)((ulonglong)uVar15 >> 0x20),&pvStack_34);
  auVar12._0_8_ = FixedToFP(CONCAT44((int)__this->m_sx,(int)__this->m_sx),0,0,0,0x20);
  uVar15 = FixedToFP(CONCAT44((int)__this->m_sz,(int)__this->m_sz),0,0,0,0x20);
  auVar12._8_8_ = FixedToFP(CONCAT44((int)__this->m_sy,(int)__this->m_sy),0,0,0,0x20);
  auVar13._4_12_ = auVar12._4_12_;
  auVar13._0_4_ = (float)auVar12._0_8_ / 10.0;
  UnityEngine.Vector3::_ctor
            (auVar13._0_12_,(float)((ulonglong)auVar12._8_8_ >> 0x20),(float)uVar15 / 10.0,
             (float)((ulonglong)uVar15 >> 0x20),&uStack_40);
  bVar1 = __this->m_enemyType;
  path = *(System_String **)PTR_DAT_0127dd88;
  if (bVar1 != 2) {
    if (bVar1 == 5) {
      ppuVar3 = &PTR_DAT_0127dd28;
    }
    else {
      if (bVar1 != 6) {
        if (bVar1 == 10) {
          path = *(System_String **)PTR_DAT_0127da64;
        }
        goto LAB_001b4bf0;
      }
      ppuVar3 = &PTR_DAT_0127dd20;
    }
    path = *(System_String **)*ppuVar3;
  }
LAB_001b4bf0:
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pvVar7 = pvStack_34;
  pUVar5 = (UnityEngine_Object *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = pUVar4;
  }
  forward = UnityEngine.Vector3::op_UnaryNegation(auStack_4c,auVar13._0_12_,(void *)0x0);
  UVar14 = UnityEngine.Quaternion::LookRotation(auStack_5c,forward,(void *)0x0);
  rotation.x = UVar14.w;
  rotation.y = (undefined4)extraout_d2;
  rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
  rotation.w = (float)extraout_s6;
  pUVar5 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar14._0_12_,rotation,pvVar7);
  if ((((pUVar5 == (UnityEngine_Object *)0x0) || (pUVar5->klass != *(void **)PTR_DAT_0127c750)) ||
      (pUVar5 == (UnityEngine_Object *)0x0)) ||
     (pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127d790),
     pUVar6 == (UnityEngine_SpriteRenderer *)0x0)) {
    func_0x00e899f0();
    return;
  }
  pvVar7 = (void *)(uint)__this->m_enemyType;
  pUVar6[3].klass = pvVar7;
  if (pvVar7 == (void *)0x6) {
    pUVar6[2].m_UnityRuntimeReferenceData.instanceID = 0;
    pvVar7 = (void *)0x1;
    piVar8 = (int *)PTR_DAT_0127dc1c;
  }
  else {
    if (pvVar7 != (void *)0x5) {
      if (pvVar7 == (void *)0x2) {
        pUVar6[2].m_UnityRuntimeReferenceData.instanceID = 1;
        pUVar6[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        pUVar6[2].klass = (void *)**(undefined4 **)(*(int *)PTR_DAT_0127dc64 + 0x50);
      }
      goto LAB_001b4cf8;
    }
    pUVar6[2].m_UnityRuntimeReferenceData.instanceID = 1;
    pvVar7 = (void *)0x2;
    piVar8 = (int *)PTR_DAT_0127dc20;
  }
  pUVar6[2].m_UnityRuntimeReferenceData.cachedPtr = pvVar7;
  puVar9 = *(undefined4 **)(*piVar8 + 0x50);
  pUVar6[2].klass = (void *)*puVar9;
  pUVar6[2].monitor = (void *)puVar9[1];
  pUVar6[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)puVar9[2];
LAB_001b4cf8:
  pUVar6[1].m_UnityRuntimeReferenceData.instanceID = iStack_38;
  pUVar6[1].klass = (void *)uStack_40;
  pUVar6[1].monitor = (void *)uStack_3c;
  return;
}



