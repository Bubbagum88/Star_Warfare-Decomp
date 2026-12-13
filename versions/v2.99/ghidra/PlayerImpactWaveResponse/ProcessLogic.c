// PlayerImpactWaveResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerImpactWaveResponse__ProcessLogic (PlayerImpactWaveResponse_o* __this, const MethodInfo* method);
// RVA 0x31264c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerImpactWaveResponse::ProcessLogic(PlayerImpactWaveResponse *__this,void *method)

{
  byte bVar1;
  GameApp *__this_00;
  GameWorld *pGVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  WWWBehaviorScript *pWVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  UnityEngine_Vector3 UVar9;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar10 [16];
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar12;
  float extraout_s5;
  float extraout_s5_00;
  float fVar13;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar14;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar15;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_40 [16];
  void *apvStack_30 [3];
  
  if (cRam00e72a20 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x1f57);
    in_q0._4_12_ = extraout_var;
    cRam00e72a20 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_12_ = extraout_var_00;
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_01;
  }
  pGVar2 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (pGVar2 != (GameWorld *)0x0) {
    pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7163c,(void *)0x0);
    pUVar4 = (UnityEngine_GameObject *)0x0;
    if (pUVar3 != (UnityEngine_Object *)0x0) {
      if (pUVar3->klass != _DAT_00e64608) {
        pUVar3 = (UnityEngine_Object *)0x0;
      }
      pUVar4 = (UnityEngine_GameObject *)pUVar3;
    }
    uVar12 = extraout_s4;
    fVar13 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_12_ = extraout_var_02;
      uVar12 = extraout_s4_00;
      fVar13 = extraout_s5_00;
    }
    UVar9.x = in_q0._12_4_;
    UVar9.y = (float)uVar12;
    UVar9.z = fVar13;
    UVar9 = UnityEngine.Vector3::op_Addition(apvStack_30,in_q0._0_12_,UVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var_03;
      UVar9 = auVar10._0_12_;
    }
    UVar11 = UnityEngine.Quaternion::LookRotation(auStack_40,UVar9,(void *)0x0);
    uVar12 = extraout_s4_01;
    uVar14 = extraout_s5_01;
    uVar15 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00ba83b8();
      UVar11.y = (float)extraout_var_04._0_4_;
      UVar11.z = (float)extraout_var_04._4_4_;
      UVar11.w = (float)extraout_var_04._8_4_;
      uVar12 = extraout_s4_02;
      uVar14 = extraout_s5_02;
      uVar15 = extraout_s6_00;
    }
    rotation.x = UVar11.w;
    rotation.y = (float)uVar12;
    rotation.w = (float)uVar15;
    rotation.z = (float)uVar14;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar4,UVar11._0_12_,rotation,apvStack_30[0]);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68fa4);
    pvVar6 = (void *)(__this->dir).x;
    pvVar7 = (void *)(__this->dir).y;
    pvVar8 = (void *)(__this->dir).z;
    if (pWVar5 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      pvRam00000030 = pvVar6;
      pvRam00000034 = pvVar7;
      pvRam00000038 = pvVar8;
      func_0x00bbf674();
      uRam00000044 = 0x41200000;
      func_0x00bbf674();
      uRam00000040 = 0x40400000;
      func_0x00bbf674();
      uRam0000003c = 0x41a00000;
      func_0x00bbf674();
      uRam00000058 = 0x41000000;
      func_0x00bbf674();
      uRam0000005c = 10;
      bVar1 = __this->type;
      func_0x00bbf674();
      uRam00000054 = (uint)bVar1;
      func_0x00bbf674();
      uRam00000060 = 0;
      func_0x00bbf674();
    }
    else {
      pWVar5[3].klass = pvVar6;
      pWVar5[3].monitor = pvVar7;
      pWVar5[3].m_CachedPtr = pvVar8;
      pWVar5[4].monitor = (void *)0x41200000;
      pWVar5[4].klass = (void *)0x40400000;
      pWVar5[3].mWWWManager = (WWWManager *)0x41a00000;
      pWVar5[5].m_CachedPtr = (void *)0x41000000;
      pWVar5[5].mWWWManager = (WWWManager *)0xa;
      pWVar5[5].monitor = (void *)(uint)__this->type;
      *(undefined1 *)&pWVar5[6].klass = 0;
    }
    *(undefined1 *)((int)&pWVar5[6].klass + 1) = 1;
  }
  return;
}
