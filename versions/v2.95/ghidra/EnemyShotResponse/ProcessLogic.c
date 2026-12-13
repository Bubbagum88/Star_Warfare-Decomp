// EnemyShotResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
