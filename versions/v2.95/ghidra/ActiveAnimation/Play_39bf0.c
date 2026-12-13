// ActiveAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
