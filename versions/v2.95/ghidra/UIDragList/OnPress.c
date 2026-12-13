// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__OnPress (UIDragList_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x23b408

/* WARNING: Removing unreachable block (ram,0x0023fa3c) */
/* WARNING: Removing unreachable block (ram,0x0023fbca) */
/* WARNING: Removing unreachable block (ram,0x0023fbcc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::OnPress(UIDragList *__this,bool pressed,void *method)

{
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *method_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  float extraout_r0;
  int iVar6;
  int *piVar7;
  UnityEngine_Transform *extraout_r1;
  undefined8 *puVar8;
  undefined4 *extraout_r3;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar12;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float x;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar13;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  int iStack_1e0;
  float fStack_1dc;
  UnityEngine_Transform *pUStack_1d8;
  UnityEngine_Transform *pUStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  UnityEngine_Transform *pUStack_1ac;
  undefined4 *puStack_1a8;
  UnityEngine_GUILayoutEntry *pUStack_1a4;
  void *pvStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  void *apvStack_180 [3];
  float fStack_174;
  UnityEngine_Transform *pUStack_170;
  UnityEngine_Transform *pUStack_16c;
  UnityEngine_Transform UStack_168;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined8 auStack_14c [2];
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined1 auStack_130 [28];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UIDragList *pUStack_9c;
  UnityEngine_Transform *pUStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = (undefined1 *)&iStack_1e0;
  pUVar9 = (UnityEngine_Transform *)(uint)bRam0141ea70;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b82c;
  puStack_70 = &UNK_0023fb0b;
  pUStack_9c = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    pUVar9 = (UnityEngine_Transform *)0xffffffff;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar3;
    bRam0141ea70 = 1;
  }
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  pvStack_f8 = (void *)0x0;
  uStack_e8 = 0;
  UStack_114.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  iVar4 = 0x141ea70;
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e4 = uStack_104;
  uStack_e0 = uStack_100;
  uStack_dc = uStack_fc;
  uStack_c8 = uStack_104;
  uStack_c4 = uStack_100;
  uStack_c0 = uStack_fc;
  if (pUStack_9c->mItemList == (void *)0x0) {
LAB_0023fbec:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x14);
    iStack_90 = 0xffffffff;
    iVar4 = (*(code *)*puStack_a0)(uStack_a4);
    uVar3 = extraout_s0;
    uVar11 = extraout_s1;
    fVar12 = extraout_s2;
    fVar13 = extraout_s3;
    if (iVar4 < 2) goto LAB_0023fbd0;
    iVar4 = -1;
    if (pUStack_9c->mItemList == (void *)0x0) goto LAB_0023fbec;
    iVar4 = -1;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x1f);
    iStack_90 = 0xffffffff;
    __this_00 = (UnityEngine_Component *)(*(code *)*puStack_a0)(uStack_a4,0);
    if (__this_00 == (UnityEngine_Component *)0x0) goto LAB_0023fbf6;
    iStack_90 = 0xffffffff;
    method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_0023fbec;
    if (pressed) {
      iStack_90 = 0xffffffff;
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_114,method_00);
      (pUStack_9c->mLastPos).z = (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
      (pUStack_9c->mLastPos).x = (float)UStack_114.klass;
      (pUStack_9c->mLastPos).y = (float)UStack_114.monitor;
      pUStack_9c->mNextState = (UIDragListState *)pUStack_9c->mDragState;
      if (pUStack_9c->mPluginList == (void *)0x0) {
        iStack_90 = 0xffffffff;
        func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
        if (iStack_88 != 1) goto LAB_0023fc08;
        piVar7 = (int *)___cxa_begin_catch(uStack_8c);
        iVar10 = *piVar7;
        iStack_90 = 0xffffffff;
        ___cxa_end_catch();
        iVar4 = 0;
      }
      else {
        iStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,pUStack_9c->mPluginList);
        pUStack_1ac = (UnityEngine_Transform *)PTR_DAT_0127f2c8;
        pUStack_1a4 = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127f318;
        puStack_1a8 = (undefined4 *)PTR_DAT_0127f3bc;
        while( true ) {
          iStack_90 = 4;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_cc,pUStack_1ac->klass);
          if (!bVar2) break;
          iStack_90 = 5;
          pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_cc,pUStack_1a4->klass);
          if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
            iStack_90 = 1;
            func_0x00e899f0();
          }
          iStack_90 = 2;
          func_0x00e97d9c(&uStack_bc,2,*puStack_1a8);
          iStack_90 = 3;
          (*(code *)*puStack_b8)(uStack_bc);
        }
        iVar10 = 0;
        iVar4 = 1;
      }
      uVar15 = CONCAT44(uStack_c8,uStack_cc);
      uVar14 = CONCAT44(uStack_c0,uStack_c4);
      puVar8 = (undefined8 *)(auStack_130 + 0xc);
      goto LAB_0023f938;
    }
    iStack_90 = 0xffffffff;
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_130,method_00)
    ;
    fStack_1dc = (pUStack_9c->mLastPos).x;
    pUStack_1d8 = (UnityEngine_Transform *)(pUStack_9c->mLastPos).y;
    pUVar9 = (UnityEngine_Transform *)(pUStack_9c->mLastPos).z;
    iStack_90 = 0xffffffff;
    iStack_1e0 = auStack_130._8_4_;
    uStack_1d0 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    pUStack_1d4 = pUVar9;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_13c,UVar1,b,(void *)0x0);
    uStack_d0 = uStack_134;
    uStack_d8 = uStack_13c;
    iStack_90 = 0xffffffff;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_d8);
    uVar3 = 0x40a00000;
    uVar11 = 0x40a00000;
    iVar4 = auStack_130._8_4_;
    if (5.0 < extraout_r0) {
      pUStack_9c->mNextState = (UIDragListState *)pUStack_9c->mCalculatePositionState;
      if (pUStack_9c->mPluginList != (void *)0x0) {
        iStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,pUStack_9c->mPluginList);
        puStack_1b4 = (undefined4 *)PTR_DAT_0127f2c8;
        puStack_1a8 = (undefined4 *)PTR_DAT_0127f318;
        puStack_1b0 = (undefined4 *)PTR_DAT_0127f3bc;
        while( true ) {
          iStack_90 = 10;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_e8,(void *)*puStack_1b4);
          if (!bVar2) break;
          iStack_90 = 0xb;
          pUStack_1a4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_e8,(void *)*puStack_1a8);
          iStack_90 = 6;
          pUStack_1ac = (UnityEngine_Transform *)GetIndex(pUStack_9c,(void *)0x6);
          if (pUStack_1a4 == (UnityEngine_GUILayoutEntry *)0x0) {
            iStack_90 = 7;
            func_0x00e899f0();
          }
          iStack_90 = 8;
          func_0x00e97d9c(&uStack_b4,3,*puStack_1b0);
          iStack_90 = 9;
          (*(code *)*puStack_b0)(uStack_b4,pUStack_1ac);
        }
        iVar10 = 0;
        iVar4 = 1;
        while( true ) {
          uVar15 = CONCAT44(uStack_e4,uStack_e8);
          uVar14 = CONCAT44(uStack_dc,uStack_e0);
          puVar8 = auStack_14c;
LAB_0023f938:
          uVar3 = *(undefined4 *)PTR_DAT_0127f368;
          pUVar9 = (UnityEngine_Transform *)0xffffffff;
          *puVar8 = uVar15;
          puVar8[1] = uVar14;
          iStack_90 = 0xffffffff;
          iVar6 = func_0x00e91990(uVar3);
          if (iVar6 != 0) {
            iStack_90 = 0xffffffff;
            func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
            iStack_90 = 0xffffffff;
            (*(code *)*puStack_a0)(uStack_a4);
            uVar3 = extraout_s0_01;
            uVar11 = extraout_s1_01;
            fVar12 = extraout_s2_01;
            fVar13 = extraout_s3_02;
            if (iVar4 != 0 || iVar10 == 0) goto LAB_0023fbd0;
            iStack_90 = 0xffffffff;
            func_0x00237844(iVar10);
          }
          iStack_90 = 0xffffffff;
          func_0x00e899f0();
          if (iStack_88 != 1) break;
          piVar7 = (int *)___cxa_begin_catch();
          iVar10 = *piVar7;
          iStack_90 = 0xffffffff;
          ___cxa_end_catch();
          iVar4 = 0;
        }
        goto LAB_0023fc08;
      }
      goto LAB_0023fbec;
    }
    fVar12 = extraout_r0;
    fVar13 = extraout_r0;
    if (pUStack_9c->dir != 1) {
LAB_0023fbd0:
      __Unwind_SjLj_Unregister(uVar3,uVar11,fVar12,fVar13,auStack_94);
      return;
    }
    if (pUStack_9c->mItemList == (void *)0x0) goto LAB_0023fbec;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&UStack_168.m_UnityRuntimeReferenceData.cachedPtr,pUStack_9c->mItemList);
    pvStack_f8 = UStack_168.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_f4 = uStack_158;
    uStack_f0 = uStack_154;
    uStack_ec = uStack_150;
    pUStack_1a4 = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127f2b0;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      iStack_90 = 0x13;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_f8,pUStack_1a4->klass);
      if (!bVar2) break;
      iStack_90 = 0x14;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pvStack_f8,(void *)*puStack_1a8);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 0xc;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      iStack_90 = 0xd;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar5,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        iStack_90 = 0xe;
        func_0x00e899f0();
        pUVar9 = extraout_r1;
      }
      iStack_90 = 0xf;
      pUStack_1ac = pUVar9;
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_168,pUVar9);
      pUStack_170 = (UnityEngine_Transform *)0x0;
      fStack_174 = 0.0;
      pUStack_16c = (UnityEngine_Transform *)0x0;
      iStack_90 = 0x10;
      iStack_1e0 = 0;
      UnityEngine.Vector3::_ctor(UVar1,x,y,z,&fStack_174);
      pUVar9 = pUStack_170;
      iStack_90 = 0x11;
      iStack_1e0 = UStack_168.m_UnityRuntimeReferenceData.instanceID;
      fStack_1dc = fStack_174;
      pUStack_1d8 = pUStack_170;
      pUStack_1d4 = pUStack_16c;
      uStack_1d0 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_00;
      UVar1.y = (float)extraout_s1_00;
      UVar1.x = (float)extraout_s0_00;
      UVar1.z = extraout_s2_00;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_180,UVar1,b_00,(void *)0x0);
      iStack_90 = 0x12;
      iStack_1e0 = 0;
      UnityEngine.Transform::set_localPosition(pUStack_1ac,UVar1,apvStack_180[0]);
    }
    uStack_1b8 = 0;
    iVar4 = -1;
    pvStack_190 = pvStack_f8;
    uStack_18c = uStack_f4;
    uStack_188 = uStack_f0;
    uStack_184 = uStack_ec;
    iStack_90 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar10 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      pUVar9 = (UnityEngine_Transform *)0x0;
      pUStack_9c->mNextState = (UIDragListState *)pUStack_9c->mCalculatePositionState;
      pUStack_98 = pUVar9;
      if (pUStack_9c->mPluginList == (void *)0x0) goto LAB_0023fbec;
      iStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,pUStack_9c->mPluginList);
      puStack_1b4 = (undefined4 *)PTR_DAT_0127f2c8;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127f318;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127f3bc;
      while( true ) {
        iStack_90 = 0x19;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,(void *)*puStack_1b4);
        if (!bVar2) break;
        iStack_90 = 0x1a;
        pUStack_1a4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,
                                 (void *)*puStack_1a8);
        iStack_90 = 0x15;
        pUStack_1ac = (UnityEngine_Transform *)GetIndex(pUStack_9c,(void *)0x15);
        if (pUStack_1a4 == (UnityEngine_GUILayoutEntry *)0x0) {
          iStack_90 = 0x16;
          func_0x00e899f0();
        }
        iStack_90 = 0x17;
        func_0x00e97d9c(&uStack_ac,4,*puStack_1b0);
        pUVar9 = pUStack_1ac;
        iStack_90 = 0x18;
        (*(code *)*puStack_a8)(uStack_ac,pUStack_1ac);
      }
      iVar4 = -1;
      pvStack_1a0 = UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_19c = uStack_104;
      uStack_198 = uStack_100;
      uStack_194 = uStack_fc;
      iStack_90 = 0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f368);
      if (iVar10 != 0) {
        iStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
        iStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        uVar3 = extraout_s0_02;
        uVar11 = extraout_s1_02;
        fVar12 = extraout_s2_02;
        fVar13 = extraout_s3_03;
        goto LAB_0023fbd0;
      }
    }
  }
LAB_0023fbf6:
  iStack_90 = iVar4;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  uStack_8c = func_0x00237844(uStack_1b8);
LAB_0023fc08:
  iStack_90 = 0xffffffff;
  uVar15 = __Unwind_SjLj_Resume(uStack_8c);
  *extraout_r3 = (int)((ulonglong)uVar15 >> 0x20);
  extraout_r3[1] = iVar4;
  extraout_r3[2] = pUVar9;
  extraout_r3[3] = auStack_68 + 0x60;
  *(int *)((int)pUVar9 * 0x4000000 + 0x44) = (int)uVar15 << 4;
  return;
}
