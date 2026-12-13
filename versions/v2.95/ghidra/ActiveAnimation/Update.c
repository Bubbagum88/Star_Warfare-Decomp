// ActiveAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
