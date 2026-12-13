// ActiveAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
