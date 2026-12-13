// ActiveAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
