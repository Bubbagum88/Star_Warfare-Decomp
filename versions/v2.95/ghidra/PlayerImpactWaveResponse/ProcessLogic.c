// PlayerImpactWaveResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
