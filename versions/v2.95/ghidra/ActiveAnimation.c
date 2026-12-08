// ActiveAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, System_String_o* clipName, int32_t playDirection, int32_t enableBeforePlay, int32_t disableCondition, const MethodInfo* method);
// RVA 0x2b354

/* WARNING: Removing unreachable block (ram,0x0002f71a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActiveAnimation *
ActiveAnimation::Play
          (void *__this,UnityEngine_Animation *anim,System_String *clipName,int playDirection,
          int enableBeforePlay,int disableCondition,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  void *pvVar7;
  UIPanel *__this_00;
  ActiveAnimation *pAVar8;
  UnityEngine_AnimationState *__this_01;
  void *method_00;
  UnityEngine_MonoBehaviour *__this_02;
  ActiveAnimation *extraout_r0;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_AnimationState *extraout_r2_01;
  UnityEngine_AnimationState *extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  int iVar9;
  uint unaff_r8;
  float extraout_s0;
  float fVar10;
  undefined8 uStack_114;
  int iStack_10c;
  undefined8 uStack_108;
  void *pvStack_100;
  undefined4 uStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  UnityEngine_AnimationState *pUStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  void *pvStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iStack_24 = playDirection;
  if (cRam0141bfb8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x80000092);
    *(undefined4 *)PTR_DAT_0127c73c = uVar4;
    uVar4 = func_0x00e8e864(0x80000093);
    *(undefined4 *)PTR_DAT_0127c668 = uVar4;
    uVar4 = func_0x00e8e864(0x80000094);
    *(undefined4 *)PTR_DAT_0127c6d8 = uVar4;
    cRam0141bfb8 = '\x01';
  }
  if (anim != (UnityEngine_Animation *)0x0) {
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)anim,(void *)0x0);
    puVar1 = PTR_DAT_0127c7d4;
    pvVar6 = *(void **)PTR_DAT_0127c7d4;
    pvVar7 = extraout_r2;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar7 = extraout_r2_00;
    }
    bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar7);
    if (!bVar3) {
      if (enableBeforePlay != 1) {
        return (ActiveAnimation *)0x0;
      }
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)anim,(void *)0x0);
      pvVar6 = *(void **)puVar1;
      pvVar7 = extraout_r3;
      if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
        pvVar6 = (void *)func_0x00e97f1c();
        pvVar7 = extraout_r3_00;
      }
      NGUITools::SetActive(pvVar6,pUVar5,true,pvVar7);
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)anim,(void *)0x0);
      if ((pUVar5 == (UnityEngine_GameObject *)0x0) ||
         (pvVar7 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                             (pUVar5,*(void **)PTR_DAT_0127c73c), pvVar7 == (void *)0x0))
      goto LAB_0002f502;
      iVar9 = *(int *)((int)pvVar7 + 0xc);
      if (0 < iVar9) {
        unaff_r8 = 0;
        do {
          if (*(uint *)((int)pvVar7 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_00 = *(UIPanel **)((int)pvVar7 + unaff_r8 * 4 + 0x10);
          if (__this_00 == (UIPanel *)0x0) goto LAB_0002f502;
          UIPanel::Refresh(__this_00,(void *)0x0);
          unaff_r8 = unaff_r8 + 1;
        } while ((int)unaff_r8 < iVar9);
      }
    }
    pAVar8 = (ActiveAnimation *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)anim,*(void **)PTR_DAT_0127c668);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pAVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar7 = extraout_r3_01;
    if (bVar3) {
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)anim,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_0002f502;
      pAVar8 = (ActiveAnimation *)
               UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar5,*(void **)PTR_DAT_0127c6d8);
      pvVar7 = extraout_r3_02;
    }
    if (pAVar8 != (ActiveAnimation *)0x0) {
      pAVar8->mDisableDirection = disableCondition;
      pAVar8->eventReceiver = (UnityEngine_GameObject *)0x0;
      pAVar8->callWhenFinished = (void *)0x0;
      pAVar8->mAnim = anim;
      pAVar8->onFinished = (ActiveAnimation_OnFinished *)0x0;
      Play(pAVar8,clipName,iStack_24,pvVar7);
      return pAVar8;
    }
  }
LAB_0002f502:
  iVar9 = func_0x00e899f0();
  cVar2 = cRam0141bfac;
  uStack_28 = 0x2f507;
  puStack_9c = (undefined1 *)&pUStack_f0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257a94;
  puStack_a0 = &UNK_0002f6ad;
  ppiStack_a4 = &piStack_2c;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (cVar2 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141bfac = '\x01';
  }
  uStack_c0 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x30),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (*(UnityEngine_Animation **)(iVar9 + 0x30) == (UnityEngine_Animation *)0x0) {
      uStack_c0 = 0xffffffff;
      func_0x00e899f0();
      uStack_c0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_c0 = 0xffffffff;
      __this_02 = (UnityEngine_MonoBehaviour *)func_0x00039ff0(unaff_r8);
      *(undefined2 *)(extraout_r2_03 + 0x2a) = 0xbfac;
      uStack_f4 = 0x2f765;
      uStack_fc = 0x837f5800;
      ppiStack_f8 = &piStack_2c;
      UnityEngine.Vector3::get_zero(&uStack_108,(void *)0x0);
      __this_02[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_100;
      __this_02[1].monitor = (void *)(undefined4)uStack_108;
      __this_02[1].m_UnityRuntimeReferenceData.instanceID = uStack_108._4_4_;
      UnityEngine.Vector3::get_zero(&uStack_114,(void *)0x0);
      __this_02[2].m_UnityRuntimeReferenceData.instanceID = iStack_10c;
      __this_02[2].klass = (void *)(undefined4)uStack_114;
      __this_02[2].monitor = (void *)uStack_114._4_4_;
      __this_02[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
      UnityEngine.MonoBehaviour::_ctor(__this_02,(void *)0x0);
      return extraout_r0;
    }
    uStack_c0 = 0xffffffff;
    pvStack_c8 = UnityEngine.Animation::GetEnumerator
                           (*(UnityEngine_Animation **)(iVar9 + 0x30),(void *)0x0);
    if (pvStack_c8 == (void *)0x0) {
      uStack_c0 = 9;
      func_0x00e899f0();
    }
    else {
      puStack_e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_e8 = (undefined4 *)PTR_DAT_0127c5b8;
      iStack_ec = iVar9;
    }
    while( true ) {
      uStack_c0 = 10;
      func_0x00e97d9c(&uStack_d8,1,*puStack_e4,pvStack_c8);
      uStack_c0 = 0xb;
      iVar9 = (*(code *)*puStack_d4)(uStack_d8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e0,0,*puStack_e4,pvStack_c8);
      uStack_c0 = 2;
      uVar4 = (*(code *)*puStack_dc)(uStack_e0);
      uStack_c0 = 3;
      __this_01 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_e8);
      if (*(int *)(iStack_ec + 0x34) == -1) {
        if (__this_01 == (UnityEngine_AnimationState *)0x0) {
          uStack_c0 = 4;
          func_0x00e899f0();
          __this_01 = extraout_r2_01;
        }
        uStack_c0 = 5;
        pUStack_f0 = __this_01;
        fVar10 = UnityEngine.AnimationState::get_length(__this_01,(void *)0x0);
        uStack_c0 = 6;
        UnityEngine.AnimationState::set_time(pUStack_f0,fVar10,method_00);
      }
      else if (*(int *)(iStack_ec + 0x34) == 1) {
        fVar10 = extraout_s0;
        if (__this_01 == (UnityEngine_AnimationState *)0x0) {
          uStack_c0 = 7;
          fVar10 = (float)func_0x00e899f0();
          __this_01 = extraout_r2_02;
        }
        uStack_c0 = 8;
        UnityEngine.AnimationState::set_time(__this_01,fVar10,(void *)0x0);
      }
    }
    uStack_c0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(pvStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
    }
  }
  pAVar8 = (ActiveAnimation *)func_0x00e0bfa4(auStack_c4);
  return pAVar8;
}



// void ActiveAnimation__Reset (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x2b508

/* WARNING: Removing unreachable block (ram,0x0002f71a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Reset(ActiveAnimation *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_AnimationState *__this_00;
  void *method_00;
  UnityEngine_MonoBehaviour *__this_01;
  UnityEngine_AnimationState *extraout_r2;
  UnityEngine_AnimationState *extraout_r2_00;
  int extraout_r2_01;
  undefined4 unaff_r8;
  float extraout_s0;
  float fVar6;
  undefined8 uStack_e4;
  int iStack_dc;
  undefined8 uStack_d8;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  UnityEngine_AnimationState *pUStack_c0;
  ActiveAnimation *pAStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141bfac;
  puStack_6c = (undefined1 *)&pUStack_c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257a94;
  puStack_70 = &UNK_0002f6ad;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141bfac = '\x01';
  }
  uStack_90 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (__this->mAnim == (UnityEngine_Animation *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      __this_01 = (UnityEngine_MonoBehaviour *)func_0x00039ff0(unaff_r8);
      *(undefined2 *)(extraout_r2_01 + 0x2a) = 0xbfac;
      uStack_c4 = 0x2f765;
      uStack_cc = 0x837f5800;
      puStack_c8 = auStack_68 + 0x60;
      UnityEngine.Vector3::get_zero(&uStack_d8,(void *)0x0);
      __this_01[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_d0;
      __this_01[1].monitor = (void *)(undefined4)uStack_d8;
      __this_01[1].m_UnityRuntimeReferenceData.instanceID = uStack_d8._4_4_;
      UnityEngine.Vector3::get_zero(&uStack_e4,(void *)0x0);
      __this_01[2].m_UnityRuntimeReferenceData.instanceID = iStack_dc;
      __this_01[2].klass = (void *)(undefined4)uStack_e4;
      __this_01[2].monitor = (void *)uStack_e4._4_4_;
      __this_01[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
      UnityEngine.MonoBehaviour::_ctor(__this_01,(void *)0x0);
      return;
    }
    uStack_90 = 0xffffffff;
    pvStack_98 = UnityEngine.Animation::GetEnumerator(__this->mAnim,(void *)0x0);
    if (pvStack_98 == (void *)0x0) {
      uStack_90 = 9;
      func_0x00e899f0();
    }
    else {
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_b8 = (undefined4 *)PTR_DAT_0127c5b8;
      pAStack_bc = __this;
    }
    while( true ) {
      uStack_90 = 10;
      func_0x00e97d9c(&uStack_a8,1,*puStack_b4,pvStack_98);
      uStack_90 = 0xb;
      iVar5 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b0,0,*puStack_b4,pvStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_ac)(uStack_b0);
      uStack_90 = 3;
      __this_00 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_b8);
      if (pAStack_bc->mLastDirection == -1) {
        if (__this_00 == (UnityEngine_AnimationState *)0x0) {
          uStack_90 = 4;
          func_0x00e899f0();
          __this_00 = extraout_r2;
        }
        uStack_90 = 5;
        pUStack_c0 = __this_00;
        fVar6 = UnityEngine.AnimationState::get_length(__this_00,(void *)0x0);
        uStack_90 = 6;
        UnityEngine.AnimationState::set_time(pUStack_c0,fVar6,method_00);
      }
      else if (pAStack_bc->mLastDirection == 1) {
        fVar6 = extraout_s0;
        if (__this_00 == (UnityEngine_AnimationState *)0x0) {
          uStack_90 = 7;
          fVar6 = (float)func_0x00e899f0();
          __this_00 = extraout_r2_00;
        }
        uStack_90 = 8;
        UnityEngine.AnimationState::set_time(__this_00,fVar6,(void *)0x0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(pvStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, int32_t playDirection, const MethodInfo* method);
// RVA 0x2da08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActiveAnimation *
ActiveAnimation::Play(void *__this,UnityEngine_Animation *anim,int playDirection,void *method)

{
  ActiveAnimation *pAVar1;
  void *in_stack_fffffff4;
  
  pAVar1 = Play((void *)playDirection,anim,(System_String *)0x0,playDirection,0,0,in_stack_fffffff4)
  ;
  return pAVar1;
}



// void ActiveAnimation___ctor (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x39448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::_ctor(ActiveAnimation *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// bool ActiveAnimation__get_isPlaying (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x39450

/* WARNING: Removing unreachable block (ram,0x0003da86) */
/* WARNING: Removing unreachable block (ram,0x0003dff6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ActiveAnimation::get_isPlaying(ActiveAnimation *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_AnimationState *pUVar6;
  System_String *pSVar7;
  float extraout_r0;
  UnityEngine_Animation *extraout_r0_00;
  float extraout_r0_01;
  int iVar8;
  float extraout_r0_02;
  UnityEngine_Animation *pUVar9;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  void *method_00;
  float extraout_r0_07;
  UnityEngine_GameObject *go;
  void *__this_00;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  void *method_01;
  System_String *extraout_r0_10;
  float extraout_r0_11;
  ActiveAnimation *pAVar10;
  UnityEngine_AnimationState *extraout_r1;
  System_String *extraout_r1_00;
  undefined *extraout_r1_01;
  UnityEngine_AnimationState *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_AnimationState *extraout_r1_04;
  UnityEngine_AnimationState *extraout_r1_05;
  UnityEngine_Animation *extraout_r2;
  ActiveAnimation *extraout_r2_00;
  UnityEngine_Animation *extraout_r2_01;
  undefined *puVar11;
  System_String *clipName;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_02;
  int playDirection;
  bool bVar12;
  undefined4 unaff_r8;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 unaff_d9;
  void *in_stack_fffffd84;
  System_String *pSStack_270;
  undefined4 *puStack_26c;
  System_String *pSStack_268;
  UnityEngine_AnimationState *pUStack_264;
  int *piStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  UnityEngine_Behaviour *pUStack_240;
  undefined *puStack_23c;
  void *pvStack_238;
  undefined1 auStack_234 [4];
  undefined *puStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  undefined1 ***pppuStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  undefined8 uStack_1f8;
  undefined1 **ppuStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_198;
  UnityEngine_AnimationState *pUStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  ActiveAnimation *pAStack_174;
  void *pvStack_170;
  char cStack_16c;
  char cStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UnityEngine_AnimationState *pUStack_c4;
  UnityEngine_Animation *pUStack_c0;
  undefined4 *puStack_bc;
  ActiveAnimation *pAStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  ActiveAnimation *pAStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141bfa8;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257ac0;
  puStack_70 = &UNK_0003d653;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141bfa8 = '\x01';
  }
  pAStack_90 = (ActiveAnimation *)0xffffffff;
  bVar12 = false;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
LAB_0003d6d6:
    func_0x00e0bfa4(auStack_94);
    return bVar12;
  }
  if (__this->mAnim != (UnityEngine_Animation *)0x0) {
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    pvStack_98 = UnityEngine.Animation::GetEnumerator(__this->mAnim,(void *)0x0);
    if (pvStack_98 == (void *)0x0) {
      pAStack_90 = (ActiveAnimation *)0xb;
      uVar15 = func_0x00e899f0();
      pAStack_90 = __this;
    }
    else {
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_bc = (undefined4 *)PTR_DAT_0127c5b8;
      pAStack_90 = (ActiveAnimation *)0xc;
      pAStack_b8 = __this;
    }
    do {
      while( true ) {
        do {
          func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),pvStack_98);
          pAStack_90 = (ActiveAnimation *)0xd;
          iVar5 = (*(code *)*puStack_a4)(uStack_a8);
          if (iVar5 == 0) {
            iVar5 = 0xc5;
            bVar12 = false;
            goto LAB_0003d68e;
          }
          pAStack_90 = (ActiveAnimation *)0x1;
          func_0x00e97d9c(&uStack_b0,0,*puStack_b4,pvStack_98);
          pAStack_90 = (ActiveAnimation *)0x2;
          uVar4 = (*(code *)*puStack_ac)(uStack_b0);
          pAStack_90 = (ActiveAnimation *)0x3;
          pUVar6 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_bc);
          if (pUVar6 == (UnityEngine_AnimationState *)0x0) {
            pAStack_90 = (ActiveAnimation *)0x4;
            func_0x00e899f0();
            pUVar6 = extraout_r1;
          }
          pUStack_c0 = pAStack_b8->mAnim;
          pAStack_90 = (ActiveAnimation *)0x5;
          pUStack_c4 = pUVar6;
          pSVar7 = UnityEngine.AnimationState::get_name(pUVar6,(void *)0x0);
          pUVar9 = pUStack_c0;
          if (pUStack_c0 == (UnityEngine_Animation *)0x0) {
            pAStack_90 = (ActiveAnimation *)0x6;
            func_0x00e899f0();
            pSVar7 = extraout_r1_00;
            pUVar9 = extraout_r2;
          }
          pAStack_90 = (ActiveAnimation *)0x7;
          bVar2 = UnityEngine.Animation::IsPlaying(pUVar9,pSVar7,(void *)0x0);
          uVar15 = CONCAT44(puStack_b4,&uStack_a8);
          pAStack_90 = (ActiveAnimation *)0xc;
        } while (!bVar2);
        if (pAStack_b8->mLastDirection != -1) break;
        pAStack_90 = (ActiveAnimation *)0xa;
        UnityEngine.AnimationState::get_time(pUStack_c4,(void *)0x0);
        uVar15 = CONCAT44(puStack_b4,&uStack_a8);
        pAStack_90 = (ActiveAnimation *)0xc;
        if (0.0 < extraout_r0) goto LAB_0003d6fe;
      }
      if (pAStack_b8->mLastDirection != 1) break;
      pAStack_90 = (ActiveAnimation *)0x8;
      UnityEngine.AnimationState::get_time(pUStack_c4,(void *)0x0);
      pAStack_90 = (ActiveAnimation *)0x9;
      pUStack_c0 = extraout_r0_00;
      UnityEngine.AnimationState::get_length(pUStack_c4,(void *)0x0);
      uVar15 = CONCAT44(puStack_b4,&uStack_a8);
      pAStack_90 = (ActiveAnimation *)0xc;
    } while (extraout_r0_01 <= (float)pUStack_c0);
LAB_0003d6fe:
    bVar12 = true;
    iVar5 = 199;
LAB_0003d68e:
    puVar11 = PTR_DAT_0127c314;
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    iVar8 = func_0x00e91ac4(pvStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      pAStack_90 = (ActiveAnimation *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar11);
      pAStack_90 = (ActiveAnimation *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if ((iVar5 == 0xc5) || (iVar5 != 199)) {
      bVar12 = false;
    }
    goto LAB_0003d6d6;
  }
  pAStack_90 = (ActiveAnimation *)0xffffffff;
  func_0x00e899f0();
  pAStack_90 = (ActiveAnimation *)0xffffffff;
  func_0x00e0bfa0();
  pAStack_90 = (ActiveAnimation *)0xffffffff;
  pAStack_174 = (ActiveAnimation *)func_0x00039ff0(unaff_r8);
  cVar1 = cRam0141bfb0;
  uStack_d4 = 0x3d72b;
  puStack_13c = auStack_164 + -0x3c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257ae8;
  puStack_140 = &UNK_0003d9ff;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  puVar11 = extraout_r1_01;
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x37);
    puVar11 = PTR_DAT_0127c7d4;
    cRam0141bfb0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
  }
  pSVar7 = (System_String *)0xffffffff;
  uStack_160 = 0xffffffff;
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)pAStack_174,puVar11);
  uVar15 = CONCAT44(extraout_r0_02,extraout_r0_02);
  if (extraout_r0_02 == 0.0) goto LAB_0003db9c;
  uStack_160 = 0xffffffff;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAStack_174->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    uStack_160 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pAStack_174,false,(void *)0x0);
    goto LAB_0003db9c;
  }
  if (pAStack_174->mAnim != (UnityEngine_Animation *)0x0) {
    uStack_160 = 0xffffffff;
    pvStack_170 = UnityEngine.Animation::GetEnumerator(pAStack_174->mAnim,(void *)0x0);
    if (pvStack_170 == (void *)0x0) {
      cStack_168 = '\0';
      uStack_160 = 0x11;
      fVar13 = (float)func_0x00e899f0();
      goto LAB_0003d9ee;
    }
    cStack_16c = '\0';
    puStack_190 = (undefined4 *)PTR_DAT_0127c754;
    puStack_198 = (undefined4 *)PTR_DAT_0127c5b8;
LAB_0003d89a:
    do {
      uStack_160 = 0x12;
      func_0x00e97d9c(&uStack_184,1,*puStack_190,pvStack_170);
      uStack_160 = 0x13;
      iVar5 = (*(code *)*puStack_180)(uStack_184);
      cVar1 = cStack_16c;
      puVar11 = PTR_DAT_0127c314;
      if (iVar5 == 0) goto LAB_0003dbb8;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_18c,0,*puStack_190,pvStack_170);
      uStack_160 = 2;
      uVar4 = (*(code *)*puStack_188)(uStack_18c);
      uStack_160 = 3;
      pUStack_194 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_198);
      pAVar10 = pAStack_174;
      if (pUStack_194 == (UnityEngine_AnimationState *)0x0) {
        cStack_168 = cStack_16c;
        uStack_160 = 4;
        func_0x00e899f0();
        pUStack_194 = extraout_r1_02;
        pAVar10 = extraout_r2_00;
      }
      pUVar9 = pAVar10->mAnim;
      uStack_160 = 5;
      pSVar7 = UnityEngine.AnimationState::get_name(pUStack_194,(void *)0x0);
      if (pUVar9 == (UnityEngine_Animation *)0x0) {
        cStack_168 = cStack_16c;
        uStack_160 = 6;
        func_0x00e899f0();
        pSVar7 = extraout_r1_03;
        pUVar9 = extraout_r2_01;
      }
      uStack_160 = 7;
      bVar2 = UnityEngine.Animation::IsPlaying(pUVar9,pSVar7,(void *)0x0);
      if (bVar2) {
        uStack_160 = 8;
        UnityEngine.AnimationState::get_speed(pUStack_194,(void *)0x0);
        uStack_160 = 9;
        UnityEngine.AnimationState::get_time(pUStack_194,(void *)0x0);
        unaff_d9 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
        uStack_160 = 10;
        uVar14 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_r0_04,extraout_r0_04),2);
        UnityEngine.AnimationState::set_time(pUStack_194,(float)uVar14,(void *)(float)uVar14);
        if (0.0 <= (float)unaff_d9) {
          uStack_160 = 0xd;
          UnityEngine.AnimationState::get_time(pUStack_194,(void *)0x0);
          uStack_160 = 0xe;
          UnityEngine.AnimationState::get_length(pUStack_194,(void *)0x0);
          if (extraout_r0_06 <= extraout_r0_05) {
            uStack_160 = 0xf;
            fVar13 = UnityEngine.AnimationState::get_length(pUStack_194,(void *)0x0);
            uStack_160 = 0x10;
            UnityEngine.AnimationState::set_time(pUStack_194,fVar13,method_00);
            goto LAB_0003d89a;
          }
        }
        else {
          uStack_160 = 0xb;
          UnityEngine.AnimationState::get_time(pUStack_194,(void *)0x0);
          fVar13 = extraout_r0_07;
          if (extraout_r0_07 <= 0.0) {
LAB_0003d9ee:
            uStack_160 = 0xc;
            UnityEngine.AnimationState::set_time(pUStack_194,fVar13,(void *)0x0);
            goto LAB_0003d89a;
          }
        }
        cStack_16c = '\x01';
      }
    } while( true );
  }
LAB_0003dbc6:
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_160 = 0xffffffff;
  pUStack_240 = (UnityEngine_Behaviour *)func_0x00039ff0(unaff_r8);
  cVar1 = cRam0141bfb4;
  pSVar7 = (System_String *)((int)pSVar7 << 4);
  puVar11 = (undefined *)((int)&puStack_d8 * 0x200);
  uStack_1a4 = 0x3dbe7;
  pppuStack_214 = &ppuStack_1a8;
  puStack_20c = (undefined1 *)&pSStack_270;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_01257b1c;
  puStack_210 = &UNK_0003df7d;
  uStack_1f8 = unaff_d9;
  ppuStack_1a8 = &puStack_d8;
  func_0x00e0bfbc(auStack_234,&UNK_0003df7d,&UNK_01257b1c,0x3ddcc);
  if (cVar1 == '\0') {
    puStack_230 = (undefined *)0xffffffff;
    unaff_r8 = 1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_230 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    puStack_230 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    puStack_230 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    cRam0141bfb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
  }
  puStack_230 = (undefined *)0xffffffff;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUStack_240[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) goto LAB_0003e01c;
  puStack_230 = (undefined *)0xffffffff;
  UnityEngine.Behaviour::set_enabled(pUStack_240,true,(void *)0x0);
  if (pUStack_240[3].klass != (UnityEngine_Behaviour *)0x0) {
    puStack_230 = (undefined *)0xffffffff;
    UnityEngine.Behaviour::set_enabled(pUStack_240[3].klass,false,(void *)0x0);
    if ((puVar11 == (undefined *)0x0) &&
       (puVar11 = (undefined *)0x1, pUStack_240[3].monitor == (void *)0x1)) {
      puVar11 = (undefined *)0xffffffff;
    }
    piStack_260 = (int *)PTR_DAT_0127c380;
    puStack_23c = puVar11;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar11 = (undefined *)0xffffffff;
    puStack_230 = (undefined *)0xffffffff;
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
    pUVar9 = pUStack_240[3].klass;
    if (pUVar9 == (UnityEngine_Animation *)0x0) goto LAB_0003e04c;
    if (bVar2) {
      puStack_230 = (undefined *)0xffffffff;
      bVar2 = UnityEngine.Animation::get_isPlaying(pUVar9,(void *)0x0);
      if (!bVar2) {
        if (pUStack_240[3].klass == (UnityEngine_Animation *)0x0) goto LAB_0003e042;
        puStack_230 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(pUStack_240[3].klass,(void *)0x0);
      }
    }
    else {
      puStack_230 = (undefined *)0xffffffff;
      bVar2 = UnityEngine.Animation::IsPlaying(pUVar9,pSVar7,(void *)0x0);
      if (!bVar2) {
        if (pUStack_240[3].klass == (UnityEngine_Animation *)0x0) goto LAB_0003e042;
        puStack_230 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(pUStack_240[3].klass,pSVar7,(void *)0x0);
      }
    }
    if (pUStack_240[3].klass != (UnityEngine_Animation *)0x0) {
      puStack_230 = (undefined *)0xffffffff;
      pvStack_238 = UnityEngine.Animation::GetEnumerator(pUStack_240[3].klass,(void *)0x0);
      if (pvStack_238 == (void *)0x0) {
        puStack_230 = (undefined *)0x13;
        func_0x00e899f0();
      }
      else {
        uVar15 = FixedToFP(CONCAT44(puStack_23c,puStack_23c),0,0,0,0x20);
        puStack_25c = (undefined4 *)PTR_DAT_0127c754;
        puStack_26c = (undefined4 *)PTR_DAT_0127c5b8;
        pSStack_268 = pSVar7;
      }
LAB_0003dde2:
      puStack_230 = (undefined *)0x14;
      func_0x00e97d9c(&uStack_250,1,*puStack_25c,pvStack_238);
      puStack_230 = (undefined *)0x15;
      iVar5 = (*(code *)*puStack_24c)(uStack_250);
      puVar11 = PTR_DAT_0127c314;
      if (iVar5 != 0) {
        puStack_230 = (undefined *)0x1;
        func_0x00e97d9c(&uStack_258,0,*puStack_25c,pvStack_238);
        puStack_230 = (undefined *)0x2;
        uVar4 = (*(code *)*puStack_254)(uStack_258);
        puStack_230 = (undefined *)0x3;
        pUStack_264 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_26c);
        if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
          puStack_230 = (undefined *)0x4;
          func_0x00e97f1c();
        }
        puStack_230 = (undefined *)0x5;
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSStack_268,(void *)0x0);
        if (!bVar2) goto code_r0x0003de5c;
        goto LAB_0003dea4;
      }
      unaff_r8 = 0;
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = func_0x00e91ac4(pvStack_238,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        puStack_230 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_248,0,*(undefined4 *)puVar11);
        puStack_230 = (undefined *)0xffffffff;
        (*(code *)*puStack_244)(uStack_248);
      }
      pUStack_240[3].monitor = puStack_23c;
      *(undefined1 *)&pUStack_240[3].m_UnityRuntimeReferenceData.cachedPtr = 1;
      if (pUStack_240[3].klass != (UnityEngine_Animation *)0x0) {
        puStack_230 = (undefined *)0xffffffff;
        UnityEngine.Animation::Sample(pUStack_240[3].klass,(void *)0x0);
LAB_0003e01c:
        uVar3 = func_0x00e0bfa4(auStack_234);
        return (bool)uVar3;
      }
    }
  }
LAB_0003e042:
  puStack_230 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_0003e04c:
  puStack_230 = puVar11;
  func_0x00e899f0();
  puStack_230 = (undefined *)0xffffffff;
  func_0x00e0bfa0();
  puStack_230 = (undefined *)0xffffffff;
  func_0x00039ff0(unaff_r8);
  pAVar10 = Play((void *)0x0,(UnityEngine_Animation *)((int)puVar11 << 4),clipName,playDirection,0,0
                 ,in_stack_fffffd84);
  return SUB41(pAVar10,0);
LAB_0003dbb8:
  unaff_r8 = 0;
  pSVar7 = (System_String *)0xffffffff;
  uStack_160 = 0xffffffff;
  iVar5 = func_0x00e91ac4(pvStack_170,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_17c,0,*(undefined4 *)puVar11);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_178)(uStack_17c);
  }
  if (pAStack_174->mAnim != (UnityEngine_Animation *)0x0) {
    uStack_160 = 0xffffffff;
    UnityEngine.Animation::Sample(pAStack_174->mAnim,(void *)0x0);
    if (cVar1 != '\0') goto LAB_0003db9c;
    uStack_160 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pAStack_174,false,(void *)0x0);
    if (pAStack_174->mNotify == false) goto LAB_0003db9c;
    pAStack_174->mNotify = false;
    if (pAStack_174->onFinished != (ActiveAnimation_OnFinished *)0x0) {
      uStack_160 = 0xffffffff;
      ActiveAnimation.OnFinished::Invoke(pAStack_174->onFinished,pAStack_174,(void *)0x0);
    }
    uStack_160 = 0xffffffff;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAStack_174->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pSVar7 = pAStack_174->callWhenFinished;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_160 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_160 = 0xffffffff;
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
      if (!bVar2) {
        if (pAStack_174->eventReceiver == (UnityEngine_GameObject *)0x0) goto LAB_0003dbc6;
        uStack_160 = 0xffffffff;
        UnityEngine.GameObject::SendMessage
                  (pAStack_174->eventReceiver,pAStack_174->callWhenFinished,pAStack_174,1,
                   (void *)0x0);
      }
    }
    if ((pAStack_174->mDisableDirection != 0) &&
       (pAStack_174->mLastDirection == pAStack_174->mDisableDirection)) {
      uStack_160 = 0xffffffff;
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pAStack_174,(void *)0x0);
      __this_00 = *(void **)PTR_DAT_0127c7d4;
      method_02 = extraout_r3;
      if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
        uStack_160 = 0xffffffff;
        __this_00 = (void *)func_0x00e97f1c();
        method_02 = extraout_r3_00;
      }
      uStack_160 = 0xffffffff;
      NGUITools::SetActive(__this_00,go,false,method_02);
    }
LAB_0003db9c:
    uVar3 = func_0x00e0bfa4(auStack_164);
    return (bool)uVar3;
  }
  goto LAB_0003dbc6;
code_r0x0003de5c:
  pUVar6 = pUStack_264;
  if (pUStack_264 == (UnityEngine_AnimationState *)0x0) {
    puStack_230 = (undefined *)0x6;
    func_0x00e899f0();
    pUVar6 = extraout_r1_05;
  }
  puStack_230 = (undefined *)0x7;
  pSVar7 = UnityEngine.AnimationState::get_name(pUVar6,(void *)0x0);
  if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
    puStack_230 = (undefined *)0x8;
    pSStack_270 = pSVar7;
    func_0x00e97f1c();
    pSVar7 = pSStack_270;
  }
  puStack_230 = (undefined *)0x9;
  bVar2 = System.String::op_Equality((void *)0x0,pSVar7,pSStack_268,(void *)0x0);
  if (bVar2) {
LAB_0003dea4:
    pUVar6 = pUStack_264;
    if (pUStack_264 == (UnityEngine_AnimationState *)0x0) {
      puStack_230 = (undefined *)0xa;
      func_0x00e899f0();
      pUVar6 = extraout_r1_04;
    }
    puStack_230 = (undefined *)0xb;
    UnityEngine.AnimationState::get_speed(pUVar6,(void *)0x0);
    uVar14 = FloatVectorAbsolute(CONCAT44(extraout_r0_08,extraout_r0_08),4);
    puStack_230 = (undefined *)0xc;
    uVar14 = FloatVectorMult(uVar15,uVar14,2,0x20);
    UnityEngine.AnimationState::set_speed(pUStack_264,(float)uVar14,(void *)(float)uVar14);
    if (puStack_23c != (undefined *)0x1) {
      if (puStack_23c != (undefined *)0xffffffff) goto LAB_0003dde2;
      puStack_230 = (undefined *)0xd;
      UnityEngine.AnimationState::get_time(pUStack_264,(void *)0x0);
      if (extraout_r0_09 == 0.0) {
        puStack_230 = (undefined *)0xe;
        fVar13 = UnityEngine.AnimationState::get_length(pUStack_264,(void *)0x0);
        puStack_230 = (undefined *)0xf;
        UnityEngine.AnimationState::set_time(pUStack_264,fVar13,method_01);
        goto LAB_0003dde2;
      }
      if (puStack_23c != (undefined *)0x1) goto LAB_0003dde2;
    }
    puStack_230 = (undefined *)0x10;
    UnityEngine.AnimationState::get_time(pUStack_264,(void *)0x0);
    puStack_230 = (undefined *)0x11;
    pSStack_270 = extraout_r0_10;
    UnityEngine.AnimationState::get_length(pUStack_264,(void *)0x0);
    if ((float)pSStack_270 == extraout_r0_11) {
      puStack_230 = (undefined *)0x12;
      UnityEngine.AnimationState::set_time(pUStack_264,(float)pSStack_270,(void *)0x0);
    }
  }
  goto LAB_0003dde2;
}



// void ActiveAnimation__Update (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x39734

/* WARNING: Removing unreachable block (ram,0x0003da86) */
/* WARNING: Removing unreachable block (ram,0x0003dff6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Update(ActiveAnimation *__this,void *method)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  float extraout_r0;
  int iVar5;
  UnityEngine_Animation *pUVar6;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  void *method_00;
  float extraout_r0_04;
  UnityEngine_GameObject *go;
  void *__this_00;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  void *method_01;
  System_String *extraout_r0_07;
  float extraout_r0_08;
  undefined *extraout_r1;
  UnityEngine_AnimationState *extraout_r1_00;
  System_String *extraout_r1_01;
  UnityEngine_AnimationState *pUVar7;
  UnityEngine_AnimationState *extraout_r1_02;
  UnityEngine_AnimationState *extraout_r1_03;
  ActiveAnimation *pAVar8;
  ActiveAnimation *extraout_r2;
  UnityEngine_Animation *extraout_r2_00;
  undefined *puVar9;
  System_String *clipName;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_02;
  int playDirection;
  System_String *pSVar10;
  undefined4 unaff_r8;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 unaff_d9;
  void *in_stack_fffffe54;
  System_String *pSStack_1a0;
  undefined4 *puStack_19c;
  System_String *pSStack_198;
  UnityEngine_AnimationState *pUStack_194;
  int *piStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  UnityEngine_Behaviour *pUStack_170;
  undefined *puStack_16c;
  void *pvStack_168;
  undefined1 auStack_164 [4];
  undefined *puStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined8 uStack_128;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_c8;
  UnityEngine_AnimationState *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  ActiveAnimation *pAStack_a4;
  void *pvStack_a0;
  char cStack_9c;
  char cStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141bfb0;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_94 + -0x3c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257ae8;
  puStack_70 = &UNK_0003d9ff;
  pAStack_a4 = __this;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  puVar9 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x37);
    puVar9 = PTR_DAT_0127c7d4;
    cRam0141bfb0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
  }
  pSVar10 = (System_String *)0xffffffff;
  uStack_90 = 0xffffffff;
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)pAStack_a4,puVar9);
  uVar13 = CONCAT44(extraout_r0,extraout_r0);
  if (extraout_r0 == 0.0) goto LAB_0003db9c;
  uStack_90 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAStack_a4->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    uStack_90 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pAStack_a4,false,(void *)0x0);
    goto LAB_0003db9c;
  }
  if (pAStack_a4->mAnim != (UnityEngine_Animation *)0x0) {
    uStack_90 = 0xffffffff;
    pvStack_a0 = UnityEngine.Animation::GetEnumerator(pAStack_a4->mAnim,(void *)0x0);
    if (pvStack_a0 == (void *)0x0) {
      cStack_98 = '\0';
      uStack_90 = 0x11;
      fVar11 = (float)func_0x00e899f0();
      goto LAB_0003d9ee;
    }
    cStack_9c = '\0';
    puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
    puStack_c8 = (undefined4 *)PTR_DAT_0127c5b8;
LAB_0003d89a:
    do {
      uStack_90 = 0x12;
      func_0x00e97d9c(&uStack_b4,1,*puStack_c0,pvStack_a0);
      uStack_90 = 0x13;
      iVar5 = (*(code *)*puStack_b0)(uStack_b4);
      cVar2 = cStack_9c;
      puVar9 = PTR_DAT_0127c314;
      if (iVar5 == 0) goto LAB_0003dbb8;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,pvStack_a0);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      pUStack_c4 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_c8);
      pAVar8 = pAStack_a4;
      if (pUStack_c4 == (UnityEngine_AnimationState *)0x0) {
        cStack_98 = cStack_9c;
        uStack_90 = 4;
        func_0x00e899f0();
        pUStack_c4 = extraout_r1_00;
        pAVar8 = extraout_r2;
      }
      pUVar6 = pAVar8->mAnim;
      uStack_90 = 5;
      pSVar10 = UnityEngine.AnimationState::get_name(pUStack_c4,(void *)0x0);
      if (pUVar6 == (UnityEngine_Animation *)0x0) {
        cStack_98 = cStack_9c;
        uStack_90 = 6;
        func_0x00e899f0();
        pSVar10 = extraout_r1_01;
        pUVar6 = extraout_r2_00;
      }
      uStack_90 = 7;
      bVar3 = UnityEngine.Animation::IsPlaying(pUVar6,pSVar10,(void *)0x0);
      if (bVar3) {
        uStack_90 = 8;
        UnityEngine.AnimationState::get_speed(pUStack_c4,(void *)0x0);
        uStack_90 = 9;
        UnityEngine.AnimationState::get_time(pUStack_c4,(void *)0x0);
        unaff_d9 = FloatVectorMult(uVar13,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
        uStack_90 = 10;
        uVar12 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_r0_01,extraout_r0_01),2);
        UnityEngine.AnimationState::set_time(pUStack_c4,(float)uVar12,(void *)(float)uVar12);
        if ((float)unaff_d9 < 0.0) {
          uStack_90 = 0xb;
          UnityEngine.AnimationState::get_time(pUStack_c4,(void *)0x0);
          fVar11 = extraout_r0_04;
          if (extraout_r0_04 <= 0.0) {
LAB_0003d9ee:
            uStack_90 = 0xc;
            UnityEngine.AnimationState::set_time(pUStack_c4,fVar11,(void *)0x0);
            goto LAB_0003d89a;
          }
        }
        else {
          uStack_90 = 0xd;
          UnityEngine.AnimationState::get_time(pUStack_c4,(void *)0x0);
          uStack_90 = 0xe;
          UnityEngine.AnimationState::get_length(pUStack_c4,(void *)0x0);
          if (extraout_r0_03 <= extraout_r0_02) {
            uStack_90 = 0xf;
            fVar11 = UnityEngine.AnimationState::get_length(pUStack_c4,(void *)0x0);
            uStack_90 = 0x10;
            UnityEngine.AnimationState::set_time(pUStack_c4,fVar11,method_00);
            goto LAB_0003d89a;
          }
        }
        cStack_9c = '\x01';
      }
    } while( true );
  }
LAB_0003dbc6:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  pUStack_170 = (UnityEngine_Behaviour *)func_0x00039ff0(unaff_r8);
  cVar2 = cRam0141bfb4;
  pSVar10 = (System_String *)((int)pSVar10 << 4);
  puVar9 = (undefined *)((int)puVar1 * 0x200);
  uStack_d4 = 0x3dbe7;
  ppuStack_144 = &puStack_d8;
  puStack_13c = (undefined1 *)&pSStack_1a0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257b1c;
  puStack_140 = &UNK_0003df7d;
  uStack_128 = unaff_d9;
  puStack_d8 = puVar1;
  func_0x00e0bfbc(auStack_164,&UNK_0003df7d,&UNK_01257b1c,0x3ddcc);
  if (cVar2 == '\0') {
    puStack_160 = (undefined *)0xffffffff;
    unaff_r8 = 1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_160 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    puStack_160 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    puStack_160 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    cRam0141bfb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
  }
  puStack_160 = (undefined *)0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUStack_170[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) goto LAB_0003e01c;
  puStack_160 = (undefined *)0xffffffff;
  UnityEngine.Behaviour::set_enabled(pUStack_170,true,(void *)0x0);
  if (pUStack_170[3].klass != (UnityEngine_Behaviour *)0x0) {
    puStack_160 = (undefined *)0xffffffff;
    UnityEngine.Behaviour::set_enabled(pUStack_170[3].klass,false,(void *)0x0);
    if ((puVar9 == (undefined *)0x0) &&
       (puVar9 = (undefined *)0x1, pUStack_170[3].monitor == (void *)0x1)) {
      puVar9 = (undefined *)0xffffffff;
    }
    piStack_190 = (int *)PTR_DAT_0127c380;
    puStack_16c = puVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar9 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
    pUVar6 = pUStack_170[3].klass;
    if (pUVar6 == (UnityEngine_Animation *)0x0) goto LAB_0003e04c;
    if (bVar3) {
      puStack_160 = (undefined *)0xffffffff;
      bVar3 = UnityEngine.Animation::get_isPlaying(pUVar6,(void *)0x0);
      if (!bVar3) {
        if (pUStack_170[3].klass == (UnityEngine_Animation *)0x0) goto LAB_0003e042;
        puStack_160 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(pUStack_170[3].klass,(void *)0x0);
      }
    }
    else {
      puStack_160 = (undefined *)0xffffffff;
      bVar3 = UnityEngine.Animation::IsPlaying(pUVar6,pSVar10,(void *)0x0);
      if (!bVar3) {
        if (pUStack_170[3].klass == (UnityEngine_Animation *)0x0) goto LAB_0003e042;
        puStack_160 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(pUStack_170[3].klass,pSVar10,(void *)0x0);
      }
    }
    if (pUStack_170[3].klass != (UnityEngine_Animation *)0x0) {
      puStack_160 = (undefined *)0xffffffff;
      pvStack_168 = UnityEngine.Animation::GetEnumerator(pUStack_170[3].klass,(void *)0x0);
      if (pvStack_168 == (void *)0x0) {
        puStack_160 = (undefined *)0x13;
        func_0x00e899f0();
      }
      else {
        uVar13 = FixedToFP(CONCAT44(puStack_16c,puStack_16c),0,0,0,0x20);
        puStack_18c = (undefined4 *)PTR_DAT_0127c754;
        puStack_19c = (undefined4 *)PTR_DAT_0127c5b8;
        pSStack_198 = pSVar10;
      }
LAB_0003dde2:
      puStack_160 = (undefined *)0x14;
      func_0x00e97d9c(&uStack_180,1,*puStack_18c,pvStack_168);
      puStack_160 = (undefined *)0x15;
      iVar5 = (*(code *)*puStack_17c)(uStack_180);
      puVar9 = PTR_DAT_0127c314;
      if (iVar5 != 0) {
        puStack_160 = (undefined *)0x1;
        func_0x00e97d9c(&uStack_188,0,*puStack_18c,pvStack_168);
        puStack_160 = (undefined *)0x2;
        uVar4 = (*(code *)*puStack_184)(uStack_188);
        puStack_160 = (undefined *)0x3;
        pUStack_194 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_19c);
        if (((*(byte *)(*piStack_190 + 0xad) & 1) != 0) && (*(int *)(*piStack_190 + 0x60) == 0)) {
          puStack_160 = (undefined *)0x4;
          func_0x00e97f1c();
        }
        puStack_160 = (undefined *)0x5;
        bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSStack_198,(void *)0x0);
        if (!bVar3) goto code_r0x0003de5c;
        goto LAB_0003dea4;
      }
      unaff_r8 = 0;
      puStack_160 = (undefined *)0xffffffff;
      iVar5 = func_0x00e91ac4(pvStack_168,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        puStack_160 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_178,0,*(undefined4 *)puVar9);
        puStack_160 = (undefined *)0xffffffff;
        (*(code *)*puStack_174)(uStack_178);
      }
      pUStack_170[3].monitor = puStack_16c;
      *(undefined1 *)&pUStack_170[3].m_UnityRuntimeReferenceData.cachedPtr = 1;
      if (pUStack_170[3].klass != (UnityEngine_Animation *)0x0) {
        puStack_160 = (undefined *)0xffffffff;
        UnityEngine.Animation::Sample(pUStack_170[3].klass,(void *)0x0);
LAB_0003e01c:
        func_0x00e0bfa4(auStack_164);
        return;
      }
    }
  }
LAB_0003e042:
  puStack_160 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_0003e04c:
  puStack_160 = puVar9;
  func_0x00e899f0();
  puStack_160 = (undefined *)0xffffffff;
  func_0x00e0bfa0();
  puStack_160 = (undefined *)0xffffffff;
  func_0x00039ff0(unaff_r8);
  Play((void *)0x0,(UnityEngine_Animation *)((int)puVar9 << 4),clipName,playDirection,0,0,
       in_stack_fffffe54);
  return;
LAB_0003dbb8:
  unaff_r8 = 0;
  pSVar10 = (System_String *)0xffffffff;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91ac4(pvStack_a0,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)puVar9);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
  }
  if (pAStack_a4->mAnim != (UnityEngine_Animation *)0x0) {
    uStack_90 = 0xffffffff;
    UnityEngine.Animation::Sample(pAStack_a4->mAnim,(void *)0x0);
    if (cVar2 != '\0') goto LAB_0003db9c;
    uStack_90 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pAStack_a4,false,(void *)0x0);
    if (pAStack_a4->mNotify == false) goto LAB_0003db9c;
    pAStack_a4->mNotify = false;
    if (pAStack_a4->onFinished != (ActiveAnimation_OnFinished *)0x0) {
      uStack_90 = 0xffffffff;
      ActiveAnimation.OnFinished::Invoke(pAStack_a4->onFinished,pAStack_a4,(void *)0x0);
    }
    uStack_90 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAStack_a4->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pSVar10 = pAStack_a4->callWhenFinished;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
      if (!bVar3) {
        if (pAStack_a4->eventReceiver == (UnityEngine_GameObject *)0x0) goto LAB_0003dbc6;
        uStack_90 = 0xffffffff;
        UnityEngine.GameObject::SendMessage
                  (pAStack_a4->eventReceiver,pAStack_a4->callWhenFinished,pAStack_a4,1,(void *)0x0);
      }
    }
    if ((pAStack_a4->mDisableDirection != 0) &&
       (pAStack_a4->mLastDirection == pAStack_a4->mDisableDirection)) {
      uStack_90 = 0xffffffff;
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pAStack_a4,(void *)0x0);
      __this_00 = *(void **)PTR_DAT_0127c7d4;
      method_02 = extraout_r3;
      if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        __this_00 = (void *)func_0x00e97f1c();
        method_02 = extraout_r3_00;
      }
      uStack_90 = 0xffffffff;
      NGUITools::SetActive(__this_00,go,false,method_02);
    }
LAB_0003db9c:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  goto LAB_0003dbc6;
code_r0x0003de5c:
  pUVar7 = pUStack_194;
  if (pUStack_194 == (UnityEngine_AnimationState *)0x0) {
    puStack_160 = (undefined *)0x6;
    func_0x00e899f0();
    pUVar7 = extraout_r1_03;
  }
  puStack_160 = (undefined *)0x7;
  pSVar10 = UnityEngine.AnimationState::get_name(pUVar7,(void *)0x0);
  if (((*(byte *)(*piStack_190 + 0xad) & 1) != 0) && (*(int *)(*piStack_190 + 0x60) == 0)) {
    puStack_160 = (undefined *)0x8;
    pSStack_1a0 = pSVar10;
    func_0x00e97f1c();
    pSVar10 = pSStack_1a0;
  }
  puStack_160 = (undefined *)0x9;
  bVar3 = System.String::op_Equality((void *)0x0,pSVar10,pSStack_198,(void *)0x0);
  if (bVar3) {
LAB_0003dea4:
    pUVar7 = pUStack_194;
    if (pUStack_194 == (UnityEngine_AnimationState *)0x0) {
      puStack_160 = (undefined *)0xa;
      func_0x00e899f0();
      pUVar7 = extraout_r1_02;
    }
    puStack_160 = (undefined *)0xb;
    UnityEngine.AnimationState::get_speed(pUVar7,(void *)0x0);
    uVar12 = FloatVectorAbsolute(CONCAT44(extraout_r0_05,extraout_r0_05),4);
    puStack_160 = (undefined *)0xc;
    uVar12 = FloatVectorMult(uVar13,uVar12,2,0x20);
    UnityEngine.AnimationState::set_speed(pUStack_194,(float)uVar12,(void *)(float)uVar12);
    if (puStack_16c != (undefined *)0x1) {
      if (puStack_16c != (undefined *)0xffffffff) goto LAB_0003dde2;
      puStack_160 = (undefined *)0xd;
      UnityEngine.AnimationState::get_time(pUStack_194,(void *)0x0);
      if (extraout_r0_06 == 0.0) {
        puStack_160 = (undefined *)0xe;
        fVar11 = UnityEngine.AnimationState::get_length(pUStack_194,(void *)0x0);
        puStack_160 = (undefined *)0xf;
        UnityEngine.AnimationState::set_time(pUStack_194,fVar11,method_01);
        goto LAB_0003dde2;
      }
      if (puStack_16c != (undefined *)0x1) goto LAB_0003dde2;
    }
    puStack_160 = (undefined *)0x10;
    UnityEngine.AnimationState::get_time(pUStack_194,(void *)0x0);
    puStack_160 = (undefined *)0x11;
    pSStack_1a0 = extraout_r0_07;
    UnityEngine.AnimationState::get_length(pUStack_194,(void *)0x0);
    if ((float)pSStack_1a0 == extraout_r0_08) {
      puStack_160 = (undefined *)0x12;
      UnityEngine.AnimationState::set_time(pUStack_194,(float)pSStack_1a0,(void *)0x0);
    }
  }
  goto LAB_0003dde2;
}



// void ActiveAnimation__Play (ActiveAnimation_o* __this, System_String_o* clipName, int32_t playDirection, const MethodInfo* method);
// RVA 0x39bf0

/* WARNING: Removing unreachable block (ram,0x0003dff6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Play
               (ActiveAnimation *__this,System_String *clipName,int playDirection,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Animation *__this_00;
  int iVar4;
  System_String *a;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  System_String *extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_AnimationState *pUVar5;
  UnityEngine_AnimationState *extraout_r1;
  UnityEngine_AnimationState *extraout_r1_00;
  System_String *clipName_00;
  int playDirection_00;
  undefined4 unaff_r8;
  float value;
  undefined8 unaff_d8;
  undefined8 uVar6;
  void *in_stack_ffffff24;
  System_String *pSStack_d0;
  undefined4 *puStack_cc;
  System_String *pSStack_c8;
  UnityEngine_AnimationState *pUStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  ActiveAnimation *pAStack_a0;
  int iStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141bfb4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pSStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257b1c;
  puStack_70 = &UNK_0003df7d;
  pAStack_a0 = __this;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    unaff_r8 = 1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    cRam0141bfb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
  }
  puStack_90 = (undefined *)0xffffffff;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAStack_a0->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_0003e01c;
  puStack_90 = (undefined *)0xffffffff;
  UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pAStack_a0,true,(void *)0x0);
  if ((UnityEngine_Behaviour *)pAStack_a0->mAnim != (UnityEngine_Behaviour *)0x0) {
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pAStack_a0->mAnim,false,(void *)0x0)
    ;
    if ((playDirection == 0) && (playDirection = 1, pAStack_a0->mLastDirection == 1)) {
      playDirection = -1;
    }
    piStack_c0 = (int *)PTR_DAT_0127c380;
    iStack_9c = playDirection;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    playDirection = -1;
    puStack_90 = (undefined *)0xffffffff;
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,clipName,(void *)0x0);
    __this_00 = pAStack_a0->mAnim;
    if (__this_00 == (UnityEngine_Animation *)0x0) goto LAB_0003e04c;
    if (bVar2) {
      puStack_90 = (undefined *)0xffffffff;
      bVar2 = UnityEngine.Animation::get_isPlaying(__this_00,(void *)0x0);
      if (!bVar2) {
        if (pAStack_a0->mAnim == (UnityEngine_Animation *)0x0) goto LAB_0003e042;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(pAStack_a0->mAnim,(void *)0x0);
      }
    }
    else {
      puStack_90 = (undefined *)0xffffffff;
      bVar2 = UnityEngine.Animation::IsPlaying(__this_00,clipName,(void *)0x0);
      if (!bVar2) {
        if (pAStack_a0->mAnim == (UnityEngine_Animation *)0x0) goto LAB_0003e042;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(pAStack_a0->mAnim,clipName,(void *)0x0);
      }
    }
    if (pAStack_a0->mAnim != (UnityEngine_Animation *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      pvStack_98 = UnityEngine.Animation::GetEnumerator(pAStack_a0->mAnim,(void *)0x0);
      if (pvStack_98 == (void *)0x0) {
        puStack_90 = (undefined *)0x13;
        func_0x00e899f0();
      }
      else {
        unaff_d8 = FixedToFP(CONCAT44(iStack_9c,iStack_9c),0,0,0,0x20);
        puStack_bc = (undefined4 *)PTR_DAT_0127c754;
        puStack_cc = (undefined4 *)PTR_DAT_0127c5b8;
        pSStack_c8 = clipName;
      }
LAB_0003dde2:
      puStack_90 = (undefined *)0x14;
      func_0x00e97d9c(&uStack_b0,1,*puStack_bc,pvStack_98);
      puStack_90 = (undefined *)0x15;
      iVar4 = (*(code *)*puStack_ac)(uStack_b0);
      playDirection = (int)PTR_DAT_0127c314;
      if (iVar4 != 0) {
        puStack_90 = (undefined *)0x1;
        func_0x00e97d9c(&uStack_b8,0,*puStack_bc,pvStack_98);
        puStack_90 = (undefined *)0x2;
        uVar3 = (*(code *)*puStack_b4)(uStack_b8);
        puStack_90 = (undefined *)0x3;
        pUStack_c4 = (UnityEngine_AnimationState *)func_0x00031b08(uVar3,*puStack_cc);
        if (((*(byte *)(*piStack_c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_c0 + 0x60) == 0)) {
          puStack_90 = (undefined *)0x4;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0x5;
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSStack_c8,(void *)0x0);
        if (!bVar2) goto code_r0x0003de5c;
        goto LAB_0003dea4;
      }
      unaff_r8 = 0;
      puStack_90 = (undefined *)0xffffffff;
      iVar4 = func_0x00e91ac4(pvStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar4 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)playDirection);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_a4)(uStack_a8);
      }
      pAStack_a0->mLastDirection = iStack_9c;
      pAStack_a0->mNotify = true;
      if (pAStack_a0->mAnim != (UnityEngine_Animation *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Animation::Sample(pAStack_a0->mAnim,(void *)0x0);
LAB_0003e01c:
        func_0x00e0bfa4(auStack_94);
        return;
      }
    }
  }
LAB_0003e042:
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_0003e04c:
  puStack_90 = (undefined *)playDirection;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e0bfa0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x00039ff0(unaff_r8);
  Play((void *)0x0,(UnityEngine_Animation *)(playDirection << 4),clipName_00,playDirection_00,0,0,
       in_stack_ffffff24);
  return;
code_r0x0003de5c:
  pUVar5 = pUStack_c4;
  if (pUStack_c4 == (UnityEngine_AnimationState *)0x0) {
    puStack_90 = (undefined *)0x6;
    func_0x00e899f0();
    pUVar5 = extraout_r1_00;
  }
  puStack_90 = (undefined *)0x7;
  a = UnityEngine.AnimationState::get_name(pUVar5,(void *)0x0);
  if (((*(byte *)(*piStack_c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_c0 + 0x60) == 0)) {
    puStack_90 = (undefined *)0x8;
    pSStack_d0 = a;
    func_0x00e97f1c();
    a = pSStack_d0;
  }
  puStack_90 = (undefined *)0x9;
  bVar2 = System.String::op_Equality((void *)0x0,a,pSStack_c8,(void *)0x0);
  if (bVar2) {
LAB_0003dea4:
    pUVar5 = pUStack_c4;
    if (pUStack_c4 == (UnityEngine_AnimationState *)0x0) {
      puStack_90 = (undefined *)0xa;
      func_0x00e899f0();
      pUVar5 = extraout_r1;
    }
    puStack_90 = (undefined *)0xb;
    UnityEngine.AnimationState::get_speed(pUVar5,(void *)0x0);
    uVar6 = FloatVectorAbsolute(CONCAT44(extraout_r0,extraout_r0),4);
    puStack_90 = (undefined *)0xc;
    uVar6 = FloatVectorMult(unaff_d8,uVar6,2,0x20);
    UnityEngine.AnimationState::set_speed(pUStack_c4,(float)uVar6,(void *)(float)uVar6);
    if (iStack_9c != 1) {
      if (iStack_9c != -1) goto LAB_0003dde2;
      puStack_90 = (undefined *)0xd;
      UnityEngine.AnimationState::get_time(pUStack_c4,(void *)0x0);
      if (extraout_r0_00 == 0.0) {
        puStack_90 = (undefined *)0xe;
        value = UnityEngine.AnimationState::get_length(pUStack_c4,(void *)0x0);
        puStack_90 = (undefined *)0xf;
        UnityEngine.AnimationState::set_time(pUStack_c4,value,method_00);
        goto LAB_0003dde2;
      }
      if (iStack_9c != 1) goto LAB_0003dde2;
    }
    puStack_90 = (undefined *)0x10;
    UnityEngine.AnimationState::get_time(pUStack_c4,(void *)0x0);
    puStack_90 = (undefined *)0x11;
    pSStack_d0 = extraout_r0_01;
    UnityEngine.AnimationState::get_length(pUStack_c4,(void *)0x0);
    if ((float)pSStack_d0 == extraout_r0_02) {
      puStack_90 = (undefined *)0x12;
      UnityEngine.AnimationState::set_time(pUStack_c4,(float)pSStack_d0,(void *)0x0);
    }
  }
  goto LAB_0003dde2;
}



// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, System_String_o* clipName, int32_t playDirection, const MethodInfo* method);
// RVA 0x3a070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActiveAnimation *
ActiveAnimation::Play
          (void *__this,UnityEngine_Animation *anim,System_String *clipName,int playDirection,
          void *method)

{
  ActiveAnimation *pAVar1;
  void *in_stack_fffffff4;
  
  pAVar1 = Play((void *)0x0,anim,clipName,playDirection,0,0,in_stack_fffffff4);
  return pAVar1;
}



