// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__NormalAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x001223e2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::NormalAttack(Mantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  System_Collections_ArrayList *pSVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Component *pUVar8;
  System_Type *pSVar9;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar10;
  Mantis *pMVar11;
  AudioManager *__this_00;
  AudioManager *__this_01;
  undefined4 uVar12;
  UnityEngine_AnimationState *pUVar13;
  Mantis *extraout_r0;
  UnityEngine_AnimationClip *pUVar14;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined4 uVar15;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar16;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  System_String *pSVar17;
  UnityEngine_Object *extraout_r1_09;
  undefined4 extraout_r1_10;
  System_String *pSVar18;
  code *pcVar19;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  void *method_00;
  undefined8 *extraout_r2_03;
  void *method_01;
  void *method_02;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_03;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined8 *puVar20;
  UnityEngine_Component *pUVar21;
  Mantis *unaff_r4;
  Mantis *unaff_r5;
  Mantis *pMVar22;
  UnityEngine_Animation *__this_02;
  uint uVar23;
  UnityEngine_GameObject *pUVar24;
  Mantis *unaff_r6;
  Mantis *pMVar25;
  Mantis *unaff_r7;
  Mantis *pMVar26;
  undefined *unaff_r8;
  undefined *puVar27;
  undefined4 unaff_r10;
  undefined *puVar28;
  undefined4 unaff_r11;
  Mantis **ppMVar29;
  Mantis *unaff_lr;
  Mantis *pMVar30;
  int *piVar31;
  UnityEngine_Vector3 pos;
  float fVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar33;
  undefined1 auStack_3d [5];
  Mantis *pMStack_30;
  Mantis *pMStack_2c;
  Mantis *pMStack_28;
  Mantis *pMStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d260 == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8f1d0(0x240);
    *(undefined4 *)PTR_DAT_0127dd08 = uVar12;
    cRam0141d260 = '\x01';
  }
  puVar28 = PTR_DAT_0127c980;
  pMVar22 = (Mantis *)__this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pMVar22 == (Mantis *)0x0) ||
     (pUVar13 = UnityEngine.Animation::get_Item
                          ((UnityEngine_Animation *)pMVar22,
                           *(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0x58),(void *)0x0)
     , pUVar13 == (UnityEngine_AnimationState *)0x0)) {
LAB_0012b78a:
    uVar33 = func_0x00e899f0();
    pMVar11 = (Mantis *)uVar33;
    pMStack_28 = (Mantis *)(puVar28 + -0xdc);
    *extraout_r2_03 = uVar33;
    *(undefined8 **)(extraout_r2_03 + 1) = extraout_r2_03;
    *(undefined4 *)((int)extraout_r2_03 + 0xc) = extraout_r3_04;
    *(undefined1 **)(extraout_r2_03 + 2) = auStack_3d + 0x35;
    pMStack_24 = (Mantis *)auStack_3d;
    uStack_20 = (Mantis *)0x12b78f;
    ppMVar29 = &pMStack_30;
    pMStack_30 = __this;
    pMStack_2c = pMVar22;
    if (cRam0141d264 == '\0') {
      uVar12 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar12;
      uVar12 = func_0x00e8f1d0(0x240);
      *(undefined4 *)PTR_DAT_0127dd08 = uVar12;
      cRam0141d264 = '\x01';
    }
    puVar28 = PTR_DAT_0127c980;
    __this_02 = pMVar11->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((__this_02 == (UnityEngine_Animation *)0x0) ||
       (pUVar13 = UnityEngine.Animation::get_Item
                            (__this_02,*(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0xec),
                             (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0)) {
LAB_0012b8e8:
      func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    UnityEngine.AnimationState::get_time(pUVar13,(void *)0x0);
    if ((pMVar11->animation == (UnityEngine_Animation *)0x0) ||
       ((pUVar13 = UnityEngine.Animation::get_Item
                             (pMVar11->animation,
                              *(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0xec),
                              (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0 ||
        (pUVar14 = UnityEngine.AnimationState::get_clip(pUVar13,(void *)0x0),
        pUVar14 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_0012b8e8;
    UnityEngine.AnimationClip::get_length(pUVar14,(void *)0x0);
    fVar32 = extraout_r0_01 / extraout_r0_02;
    if ((fVar32 <= 0.25) || (0.43 <= fVar32)) {
      EnemyBoss::EnableRightArmTrail((EnemyBoss *)pMVar11,false,method_01);
      method_03 = extraout_r2_05;
    }
    else {
      EnemyBoss::EnableRightArmTrail((EnemyBoss *)pMVar11,true,method_01);
      EnemyBoss::PlaySoundSingle((EnemyBoss *)pMVar11,*(System_String **)PTR_DAT_0127dd08,method_02)
      ;
      method_03 = extraout_r2_04;
    }
    if ((fVar32 <= 0.57) || (0.74 <= fVar32)) {
      unaff_r4 = (Mantis *)0x0;
      unaff_r7 = (Mantis *)&pMStack_24;
      unaff_r6 = (Mantis *)0x141d194;
      if (cRam0141d194 == '\0') {
        uVar12 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar12;
        cRam0141d194 = '\x01';
      }
      if ((pMVar11->leftArmTrail != (UnityEngine_GameObject *)0x0) &&
         (pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pMVar11->leftArmTrail,*(void **)PTR_DAT_0127db90),
         pUVar10 != (UnityEngine_SpriteRenderer *)0x0)) {
        bVar2 = false;
        ppMVar29 = (Mantis **)(auStack_3d + 0x21);
        pMVar22 = pMStack_30;
        pMVar11 = pMStack_2c;
        pMVar25 = pMStack_28;
        pMVar26 = pMStack_24;
        pMVar30 = uStack_20;
        goto UnityEngine_Renderer_set_enabled;
      }
      unaff_lr = (Mantis *)(EnemyBoss::EnableRightArmTrail + 1);
      uVar33 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar33 >> 0x20);
      __this = (Mantis *)uVar33;
      goto code_r0x001223f4;
    }
    EnemyBoss::EnableLeftArmTrail((EnemyBoss *)pMVar11,true,method_03);
    pSVar18 = *(System_String **)PTR_DAT_0127dd08;
    register0x00000054 = (BADSPACEBASE *)(auStack_3d + 0x21);
    unaff_r4 = pMStack_30;
    unaff_r5 = pMStack_2c;
    unaff_r6 = pMStack_28;
    unaff_r7 = pMStack_24;
    unaff_lr = uStack_20;
  }
  else {
    UnityEngine.AnimationState::get_time(pUVar13,(void *)0x0);
    pMVar22 = extraout_r0;
    if ((__this->animation == (UnityEngine_Animation *)0x0) ||
       ((pUVar13 = UnityEngine.Animation::get_Item
                             (__this->animation,
                              *(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0x58),
                              (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0 ||
        (pUVar14 = UnityEngine.AnimationState::get_clip(pUVar13,(void *)0x0),
        pUVar14 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_0012b78a;
    UnityEngine.AnimationClip::get_length(pUVar14,(void *)0x0);
    if (((float)extraout_r0 / extraout_r0_00 <= 0.43) ||
       (0.71 <= (float)extraout_r0 / extraout_r0_00)) {
      iVar5 = 0;
      pMVar11 = unaff_r5;
      ppMVar29 = (Mantis **)register0x00000054;
code_r0x001223f4:
      ppMVar29[-1] = unaff_lr;
      ppMVar29[-2] = unaff_r7;
      ppMVar29[-3] = unaff_r6;
      ppMVar29[-4] = pMVar11;
      ppMVar29[-5] = unaff_r4;
      if (cRam0141d198 == '\0') {
        uVar12 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar12;
        cRam0141d198 = '\x01';
      }
      if ((__this->rightArmTrail == (UnityEngine_GameObject *)0x0) ||
         (pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (__this->rightArmTrail,*(void **)PTR_DAT_0127db90),
         pUVar10 == (UnityEngine_SpriteRenderer *)0x0)) {
        func_0x00e899f0();
        return;
      }
      bVar2 = iVar5 == 1;
      pMVar22 = ppMVar29[-5];
      pMVar11 = ppMVar29[-4];
      pMVar25 = ppMVar29[-3];
      pMVar26 = ppMVar29[-2];
      pMVar30 = ppMVar29[-1];
UnityEngine_Renderer_set_enabled:
      *(Mantis **)((int)ppMVar29 + -4) = pMVar30;
      *(Mantis **)((int)ppMVar29 + -8) = pMVar26;
      *(Mantis **)((int)ppMVar29 + -0xc) = pMVar25;
      *(Mantis **)((int)ppMVar29 + -0x10) = pMVar11;
      *(Mantis **)((int)ppMVar29 + -0x14) = pMVar22;
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142435c)(pUVar10,bVar2);
      return;
    }
    EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,true,method_00);
    pSVar18 = *(System_String **)PTR_DAT_0127dd08;
    pMVar11 = __this;
  }
  *(Mantis **)((int)register0x00000054 + -4) = unaff_lr;
  *(Mantis **)((int)register0x00000054 + -8) = unaff_r7;
  *(Mantis **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(Mantis **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(Mantis **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pMVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = 0;
    pos = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x28),
                     pMVar11->enemyTransform);
    if (__this_00 != (AudioManager *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      AudioManager::PlaySoundSingleAt
                (__this_00,pSVar18,pos,*(void **)((int)register0x00000054 + -0x28));
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x1227a3;
  piVar31 = (int *)((int)register0x00000054 + -0x38);
  *piVar31 = (int)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x3c) = pSVar18;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (AudioManager *)0x0) {
    __this_01 = (AudioManager *)func_0x00e899f0();
  }
  uVar12 = *(undefined4 *)((int)register0x00000054 + -0x3c);
  *(undefined4 *)((int)register0x00000054 + -0x34) =
       *(undefined4 *)((int)register0x00000054 + -0x34);
  *piVar31 = *piVar31;
  *(Mantis **)((int)register0x00000054 + -0x3c) = pMVar11;
  *(AudioManager **)((int)register0x00000054 + -0x40) = __this_00;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar12;
  *(undefined4 *)((int)register0x00000054 + -0x48) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(undefined **)((int)register0x00000054 + -0x50) = unaff_r8;
  puVar20 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar20 = unaff_d8;
  puVar20[1] = unaff_d9;
  puVar20[2] = unaff_d10;
  puVar20[3] = unaff_d11;
  puVar20[4] = unaff_d12;
  puVar20[5] = unaff_d13;
  puVar20[6] = unaff_d14;
  puVar20[7] = unaff_d15;
  uVar23 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar20 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -3) = &UNK_01257d10;
  *(int **)((int)puVar20 - 0x14) = piVar31;
  *(undefined8 **)((int)puVar20 - 0xc) = puVar20 + -0x10;
  *(undefined **)(puVar20 + -2) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar20 - 0x34,&UNK_00066661,0);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x3c) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x3c);
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar20 - 0x44,4);
    uVar12 = *(undefined4 *)((int)puVar20 - 0x44);
    pcVar19 = (code *)**(undefined4 **)(puVar20 + -8);
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = (*pcVar19)(uVar12);
    *(undefined4 *)(puVar20 + -7) = uVar12;
    if (*(int *)(puVar20 + -7) == 0) {
      *(undefined4 *)(puVar20 + -6) = 0x11;
      uVar33 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar20 + -0xe) = extraout_r1_10;
      uVar23 = 0x12;
      uVar33 = CONCAT44(PTR_DAT_0127c754,(int)puVar20 - 0x4c);
      *(undefined **)(puVar20 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar20 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(uint *)(puVar20 + -6) = uVar23;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -7));
      uVar12 = *(undefined4 *)((int)puVar20 - 0x4c);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -9);
      *(undefined4 *)(puVar20 + -6) = 0x13;
      iVar5 = (*pcVar19)(uVar12);
      __this_01 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)(puVar20 + -0xc);
      *(undefined4 *)(puVar20 + -6) = 1;
      func_0x00e97d9c((int)puVar20 - 0x5c,0,uVar12,*(undefined4 *)(puVar20 + -7));
      uVar12 = *(undefined4 *)((int)puVar20 - 0x5c);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0xb);
      *(undefined4 *)(puVar20 + -6) = 2;
      uVar12 = (*pcVar19)(uVar12);
      uVar15 = **(undefined4 **)(puVar20 + -0xd);
      *(undefined4 *)(puVar20 + -6) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -6) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_00;
      }
      *(undefined4 *)(puVar20 + -6) = 5;
      *(UnityEngine_Object **)((int)puVar20 - 0x74) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -6) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 100);
      *(undefined4 *)(puVar20 + -6) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0xc),(int)puVar20 - 0x4c);
      uVar23 = 0x12;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -6) = 8;
        pSVar18 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar20 - 0x74),(void *)0x0);
        *(System_String **)(puVar20 + -0xf) = pSVar18;
        if (((*(byte *)(**(int **)((int)puVar20 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar20 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar20 + -6) = 9;
          func_0x00e97f1c();
        }
        pSVar18 = (System_String *)**(undefined4 **)((int)puVar20 - 100);
        *(undefined4 *)(puVar20 + -6) = 10;
        pSVar18 = System.String::Concat
                            ((void *)0x0,pSVar18,*(System_String **)(puVar20 + -0xe),(void *)0x0);
        pSVar17 = *(System_String **)(puVar20 + -0xf);
        if (pSVar17 == (System_String *)0x0) {
          *(undefined4 *)(puVar20 + -6) = 0xb;
          func_0x00e899f0();
          pSVar18 = extraout_r1_01;
          pSVar17 = extraout_r2;
        }
        *(undefined4 *)(puVar20 + -6) = 0xc;
        bVar2 = System.String::Equals(pSVar17,pSVar18,(void *)0x0);
        uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0xc),(int)puVar20 - 0x4c);
        uVar23 = 0x12;
        if (bVar2) {
          *(undefined4 *)(puVar20 + -6) = 0xd;
          pUVar24 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar20 - 0x74),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar20 - 0x74) = pUVar24;
          if (*(int *)((int)puVar20 - 0x3c) == 0) {
            *(undefined4 *)(puVar20 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar12 = *(undefined4 *)((int)puVar20 - 0x3c);
          *(undefined4 *)(puVar20 + -6) = 0xf;
          func_0x00e97d5c((int)puVar20 - 0x54,0x1e,uVar12);
          uVar15 = *(undefined4 *)((int)puVar20 - 0x74);
          uVar12 = *(undefined4 *)((int)puVar20 - 0x54);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -10);
          *(undefined4 *)(puVar20 + -6) = 0x10;
          (*pcVar19)(uVar12,uVar15);
          uVar23 = 0x12;
          uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0xc),(int)puVar20 - 0x4c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -7),uVar12);
    if (iVar6 != 0) {
      uVar12 = __this_01->klass;
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar20 - 0x44,0,uVar12);
      uVar12 = *(undefined4 *)((int)puVar20 - 0x44);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -8);
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      (*pcVar19)(uVar12);
    }
    if (*(int *)((int)puVar20 - 0x3c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x3c);
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar20 - 0x44,0x17,uVar12);
      uVar12 = *(undefined4 *)((int)puVar20 - 0x44);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -8);
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      iVar5 = (*pcVar19)(uVar12);
      puVar28 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x3c);
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar20 - 0x44,0x15,uVar12);
          uVar12 = *(undefined4 *)((int)puVar20 - 0x44);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -8);
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          uVar12 = (*pcVar19)(uVar12,iVar6);
          uVar15 = *(undefined4 *)puVar28;
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,uVar15);
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4((int)puVar20 - 0x34);
      return;
    }
  }
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)(extraout_r2_00 + iVar5);
  *(undefined4 *)((int)puVar20 - 0x84) = 0x66795;
  *(int *)(puVar20 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar20 - 0x8c) = (int)pUVar8 * 0x400;
  *(int *)(puVar20 + -0x12) = iVar5;
  *(AudioManager **)((int)puVar20 - 0x94) = __this_01;
  *(undefined4 *)(puVar20 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar20 - 0x9c) = extraout_r1_10;
  *(undefined **)(puVar20 + -0x14) = unaff_r8;
  puVar20[-0x1c] = unaff_d8;
  puVar20[-0x1b] = unaff_d9;
  puVar20[-0x1a] = unaff_d10;
  puVar20[-0x19] = unaff_d11;
  puVar20[-0x18] = unaff_d12;
  puVar20[-0x17] = unaff_d13;
  puVar20[-0x16] = unaff_d14;
  puVar20[-0x15] = unaff_d15;
  uVar23 = (uint)bRam0141c440;
  *(undefined **)((int)puVar20 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x1f) = &UNK_01257d44;
  *(undefined8 **)((int)puVar20 - 0xf4) = puVar20 + -0x11;
  *(undefined8 **)((int)puVar20 - 0xec) = puVar20 + -0x2c;
  *(undefined **)(puVar20 + -0x1e) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar20 - 0x114);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x11c) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x11c);
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar12 = 0xffffffff;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar20 - 0x124,4);
    uVar12 = *(undefined4 *)((int)puVar20 - 0x124);
    pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x24);
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = (*pcVar19)(uVar12);
    *(undefined4 *)(puVar20 + -0x23) = uVar12;
    if (*(int *)(puVar20 + -0x23) == 0) {
      *(undefined4 *)(puVar20 + -0x22) = 0x11;
      uVar33 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar20 - 0x154) = extraout_r1_02;
      uVar23 = 0x12;
      *(undefined **)(puVar20 + -0x2a) = extraout_r2_00;
      uVar33 = CONCAT44(PTR_DAT_0127c754,(int)puVar20 - 300);
      *(undefined **)(puVar20 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar20 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(uint *)(puVar20 + -0x22) = uVar23;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x23));
      uVar12 = *(undefined4 *)((int)puVar20 - 300);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x25);
      *(undefined4 *)(puVar20 + -0x22) = 0x13;
      iVar5 = (*pcVar19)(uVar12);
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)(puVar20 + -0x28);
      *(undefined4 *)(puVar20 + -0x22) = 1;
      func_0x00e97d9c((int)puVar20 - 0x13c,0,uVar12,*(undefined4 *)(puVar20 + -0x23));
      uVar12 = *(undefined4 *)((int)puVar20 - 0x13c);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x27);
      *(undefined4 *)(puVar20 + -0x22) = 2;
      uVar12 = (*pcVar19)(uVar12);
      uVar15 = **(undefined4 **)(puVar20 + -0x29);
      *(undefined4 *)(puVar20 + -0x22) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -0x22) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_03;
      }
      *(undefined4 *)(puVar20 + -0x22) = 5;
      *(UnityEngine_Object **)(puVar20 + -0x2b) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -0x22) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x144);
      *(undefined4 *)(puVar20 + -0x22) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0x28),(int)puVar20 - 300);
      uVar23 = 0x12;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -0x22) = 8;
        pSVar18 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar20 + -0x2b),(void *)0x0);
        *(System_String **)((int)puVar20 - 0x15c) = pSVar18;
        if (((*(byte *)(**(int **)((int)puVar20 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar20 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar20 + -0x22) = 9;
          func_0x00e97f1c();
        }
        pSVar18 = (System_String *)**(undefined4 **)((int)puVar20 - 0x144);
        *(undefined4 *)(puVar20 + -0x22) = 10;
        pSVar17 = *(System_String **)((int)puVar20 - 0x154);
        *(undefined4 *)(puVar20 + -0x2c) = 0;
        pSVar18 = System.String::Concat
                            ((void *)0x0,pSVar18,pSVar17,*(System_String **)(puVar20 + -0x2a),
                             *(void **)(puVar20 + -0x2c));
        pSVar17 = *(System_String **)((int)puVar20 - 0x15c);
        if (pSVar17 == (System_String *)0x0) {
          *(undefined4 *)(puVar20 + -0x22) = 0xb;
          func_0x00e899f0();
          pSVar18 = extraout_r1_04;
          pSVar17 = extraout_r2_01;
        }
        *(undefined4 *)(puVar20 + -0x22) = 0xc;
        bVar2 = System.String::Equals(pSVar17,pSVar18,(void *)0x0);
        uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0x28),(int)puVar20 - 300);
        uVar23 = 0x12;
        if (bVar2) {
          *(undefined4 *)(puVar20 + -0x22) = 0xd;
          pUVar24 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar20 + -0x2b),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar20 + -0x2b) = pUVar24;
          if (*(int *)((int)puVar20 - 0x11c) == 0) {
            *(undefined4 *)(puVar20 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar12 = *(undefined4 *)((int)puVar20 - 0x11c);
          *(undefined4 *)(puVar20 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar20 - 0x134,0x1e,uVar12);
          uVar12 = *(undefined4 *)((int)puVar20 - 0x134);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x26);
          *(undefined4 *)(puVar20 + -0x22) = 0x10;
          (*pcVar19)(uVar12,*(undefined4 *)(puVar20 + -0x2b));
          uVar23 = 0x12;
          uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0x28),(int)puVar20 - 300);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uVar12 = 0x86;
    uVar15 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x23),uVar15);
    if (iVar5 != 0) {
      uVar15 = pUVar8->klass;
      *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar20 - 0x124,0,uVar15);
      uVar15 = *(undefined4 *)((int)puVar20 - 0x124);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x24);
      *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
      (*pcVar19)(uVar15);
    }
    if (*(int *)((int)puVar20 - 0x11c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x11c);
      *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar20 - 0x124,0x17,uVar12);
      uVar12 = *(undefined4 *)((int)puVar20 - 0x124);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x24);
      *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
      iVar5 = (*pcVar19)(uVar12);
      puVar28 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x11c);
          *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar20 - 0x124,0x15,uVar12);
          uVar12 = *(undefined4 *)((int)puVar20 - 0x124);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x24);
          *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
          uVar12 = (*pcVar19)(uVar12,iVar6);
          uVar15 = *(undefined4 *)puVar28;
          *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,uVar15);
          *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4((int)puVar20 - 0x114);
      return;
    }
  }
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  uVar33 = func_0x00e0bfa0();
  pUVar21 = (UnityEngine_Component *)uVar33;
  *(undefined4 *)((int)puVar20 - 0x164) = 0x66bb7;
  *(int *)(puVar20 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar20 - 0x16c) = (int)((ulonglong)uVar33 >> 0x20) << 10;
  *(undefined4 *)(puVar20 + -0x2e) = uVar12;
  *(UnityEngine_Component **)((int)puVar20 - 0x174) = pUVar8;
  *(undefined **)(puVar20 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar20 - 0x17c) = extraout_r2_00;
  *(undefined **)(puVar20 + -0x30) = unaff_r8;
  puVar20[-0x38] = unaff_d8;
  puVar20[-0x37] = unaff_d9;
  puVar20[-0x36] = unaff_d10;
  puVar20[-0x35] = unaff_d11;
  puVar20[-0x34] = unaff_d12;
  puVar20[-0x33] = unaff_d13;
  puVar20[-0x32] = unaff_d14;
  puVar20[-0x31] = unaff_d15;
  *(char *)(puVar20 + -0x40) = (char)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar20 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x3b) = &UNK_01257d78;
  *(undefined8 **)((int)puVar20 - 0x1d4) = puVar20 + -0x2d;
  *(undefined8 **)((int)puVar20 - 0x1cc) = puVar20 + -0x46;
  *(undefined **)(puVar20 + -0x3a) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar20 - 500);
  if (pUVar24 == (UnityEngine_GameObject *)0x0) {
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c444 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)&pUVar21[1].klass = *(undefined1 *)(puVar20 + -0x40);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x1fc) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x1fc);
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform(pUVar21,(void *)0x0);
  puVar27 = extraout_r2_00;
  puVar28 = extraout_r1_02;
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar20 + -0x41,4);
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x204);
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x41));
    *(undefined4 *)(puVar20 + -0x3f) = uVar12;
    if (*(int *)(puVar20 + -0x3f) == 0) {
      *(undefined4 *)(puVar20 + -0x3e) = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      pUVar24 = (UnityEngine_GameObject *)0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,puVar20 + -0x42);
      *(undefined **)((int)puVar20 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(UnityEngine_GameObject **)(puVar20 + -0x3e) = pUVar24;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x3f));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x20c);
      *(undefined4 *)(puVar20 + -0x3e) = 0xe;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x42));
      pUVar21 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)((int)puVar20 - 0x224);
      *(undefined4 *)(puVar20 + -0x3e) = 1;
      func_0x00e97d9c(puVar20 + -0x44,0,uVar12,*(undefined4 *)(puVar20 + -0x3f));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x21c);
      *(undefined4 *)(puVar20 + -0x3e) = 2;
      uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x44));
      uVar15 = **(undefined4 **)(puVar20 + -0x45);
      *(undefined4 *)(puVar20 + -0x3e) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -0x3e) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      *(undefined4 *)(puVar20 + -0x3e) = 5;
      *(UnityEngine_Object **)(puVar20 + -0x46) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -0x3e) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x22c);
      *(undefined4 *)(puVar20 + -0x3e) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x224),puVar20 + -0x42);
      pUVar24 = (UnityEngine_GameObject *)0xd;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -0x3e) = 8;
        pUVar24 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar20 + -0x46),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar20 + -0x46) = pUVar24;
        if (*(int *)((int)puVar20 - 0x1fc) == 0) {
          *(undefined4 *)(puVar20 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar12 = *(undefined4 *)((int)puVar20 - 0x1fc);
        *(undefined4 *)(puVar20 + -0x3e) = 10;
        func_0x00e97d5c(puVar20 + -0x43,0x1e,uVar12);
        pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x214);
        *(undefined4 *)(puVar20 + -0x3e) = 0xb;
        (*pcVar19)(*(undefined4 *)(puVar20 + -0x43),*(undefined4 *)(puVar20 + -0x46));
        pUVar24 = (UnityEngine_GameObject *)0xd;
        uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x224),puVar20 + -0x42);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x3f),uVar12);
    if (iVar6 != 0) {
      uVar12 = pUVar21->klass;
      *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar20 + -0x41,0,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x204);
      *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
      (*pcVar19)(*(undefined4 *)(puVar20 + -0x41));
    }
    if (*(int *)((int)puVar20 - 0x1fc) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x1fc);
      pUVar21 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar20 + -0x41,0x17,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x204);
      *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x41));
      *(int *)((int)puVar20 - 0x224) = iVar5;
      if (0 < iVar5) {
        iVar5 = 0;
        *(undefined **)(puVar20 + -0x45) = PTR_DAT_0127c750;
        puVar27 = PTR_DAT_0127c9a8;
        puVar28 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x1fc);
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar20 + -0x41,0x15,uVar12);
          pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x204);
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x41),iVar5);
          uVar15 = **(undefined4 **)(puVar20 + -0x45);
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          pUVar24 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar15);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar16.value = *(void **)puVar28;
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar27)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar20 + -0x40),(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)((int)puVar20 - 0x224));
      }
      func_0x00e0bfa4((int)puVar20 - 500);
      return;
    }
LAB_00066fce:
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar20 + -0x3e) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar20 - 0x234) = 0x66ff5;
  *(int *)(puVar20 + -0x47) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar20 - 0x23c) = pUVar24;
  *(int *)(puVar20 + -0x48) = iVar5;
  *(UnityEngine_Component **)((int)puVar20 - 0x244) = pUVar21;
  *(undefined **)(puVar20 + -0x49) = puVar28;
  *(undefined **)((int)puVar20 - 0x24c) = puVar27;
  *(undefined **)(puVar20 + -0x4a) = unaff_r8;
  puVar20[-0x52] = unaff_d8;
  puVar20[-0x51] = unaff_d9;
  puVar20[-0x50] = unaff_d10;
  puVar20[-0x4f] = unaff_d11;
  puVar20[-0x4e] = unaff_d12;
  puVar20[-0x4d] = unaff_d13;
  puVar20[-0x4c] = unaff_d14;
  puVar20[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar20 + -0x5a) = extraout_r1;
  pUVar24 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar20 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x55) = &UNK_01257da0;
  *(undefined8 **)((int)puVar20 - 0x2a4) = puVar20 + -0x47;
  *(undefined8 **)((int)puVar20 - 0x29c) = puVar20 + -0x60;
  *(undefined **)(puVar20 + -0x54) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar20 - 0x2c4);
  if (pUVar24 == (UnityEngine_GameObject *)0x0) {
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar5 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar20 + -0x5a);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x2cc) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x2cc);
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar5 >> 5),(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar20 + -0x5b,4);
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2d4);
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5b));
    *(undefined4 *)(puVar20 + -0x59) = uVar12;
    if (*(int *)(puVar20 + -0x59) == 0) {
      *(undefined4 *)(puVar20 + -0x58) = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      pUVar24 = (UnityEngine_GameObject *)0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,puVar20 + -0x5c);
      *(undefined **)((int)puVar20 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(UnityEngine_GameObject **)(puVar20 + -0x58) = pUVar24;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x59));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2dc);
      *(undefined4 *)(puVar20 + -0x58) = 0xe;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5c));
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)((int)puVar20 - 0x2f4);
      *(undefined4 *)(puVar20 + -0x58) = 1;
      func_0x00e97d9c(puVar20 + -0x5e,0,uVar12,*(undefined4 *)(puVar20 + -0x59));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2ec);
      *(undefined4 *)(puVar20 + -0x58) = 2;
      uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5e));
      uVar15 = **(undefined4 **)(puVar20 + -0x5f);
      *(undefined4 *)(puVar20 + -0x58) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -0x58) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      *(undefined4 *)(puVar20 + -0x58) = 5;
      *(UnityEngine_Object **)(puVar20 + -0x60) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -0x58) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x2fc);
      *(undefined4 *)(puVar20 + -0x58) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x2f4),puVar20 + -0x5c);
      pUVar24 = (UnityEngine_GameObject *)0xd;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -0x58) = 8;
        pUVar24 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar20 + -0x60),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar20 + -0x60) = pUVar24;
        if (*(int *)((int)puVar20 - 0x2cc) == 0) {
          *(undefined4 *)(puVar20 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar12 = *(undefined4 *)((int)puVar20 - 0x2cc);
        *(undefined4 *)(puVar20 + -0x58) = 10;
        func_0x00e97d5c(puVar20 + -0x5d,0x1e,uVar12);
        pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2e4);
        *(undefined4 *)(puVar20 + -0x58) = 0xb;
        (*pcVar19)(*(undefined4 *)(puVar20 + -0x5d),*(undefined4 *)(puVar20 + -0x60));
        pUVar24 = (UnityEngine_GameObject *)0xd;
        uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x2f4),puVar20 + -0x5c);
      }
    }
    unaff_r8 = (undefined *)0x0;
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x59),uVar12);
    if (iVar5 != 0) {
      uVar12 = *(undefined4 *)puVar1;
      *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar20 + -0x5b,0,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2d4);
      *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
      (*pcVar19)(*(undefined4 *)(puVar20 + -0x5b));
    }
    pSVar18 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    x = UnityEngine.GameObject::Find((void *)0x0,pSVar18,(void *)0x0);
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      SVar16.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
      pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
      if (x == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(x,pSVar9,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar20 + -0x5a),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (*(int *)((int)puVar20 - 0x2cc) != 0) {
        uVar12 = *(undefined4 *)((int)puVar20 - 0x2cc);
        *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar20 + -0x5b,0x17,uVar12);
        pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2d4);
        *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
        iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5b));
        *(int *)((int)puVar20 - 0x2f4) = iVar5;
        if (0 < iVar5) {
          iVar6 = 0;
          *(undefined **)(puVar20 + -0x5f) = PTR_DAT_0127c750;
          puVar27 = PTR_DAT_0127c9a8;
          puVar28 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          do {
            uVar12 = *(undefined4 *)((int)puVar20 - 0x2cc);
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar20 + -0x5b,0x15,uVar12);
            pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2d4);
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5b),iVar6);
            uVar15 = **(undefined4 **)(puVar20 + -0x5f);
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            pUVar24 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar15);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar16.value = *(void **)puVar28;
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
            if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar27))
               || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar20 + -0x5a),(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)((int)puVar20 - 0x2f4));
        }
        func_0x00e0bfa4((int)puVar20 - 0x2c4);
        return;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar20 + -0x58) = iVar6;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  uVar33 = func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)uVar33;
  *(undefined4 *)((int)puVar20 - 0x304) = 0x674ff;
  *(int *)(puVar20 + -0x61) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar20 - 0x30c) = pUVar24;
  *(int *)(puVar20 + -0x62) = iVar6;
  *(uint *)((int)puVar20 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar20 + -99) = puVar28;
  *(undefined **)((int)puVar20 - 0x31c) = puVar27;
  *(undefined **)(puVar20 + -100) = unaff_r8;
  puVar20[-0x6c] = unaff_d8;
  puVar20[-0x6b] = unaff_d9;
  puVar20[-0x6a] = unaff_d10;
  puVar20[-0x69] = unaff_d11;
  puVar20[-0x68] = unaff_d12;
  puVar20[-0x67] = unaff_d13;
  puVar20[-0x66] = unaff_d14;
  puVar20[-0x65] = unaff_d15;
  *(int *)(puVar20 + -0x74) = (int)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar20 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x6f) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar20 - 0x374) = puVar20 + -0x61;
  *(undefined8 **)((int)puVar20 - 0x36c) = puVar20 + -0x7a;
  *(undefined **)(puVar20 + -0x6e) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar20 - 0x394);
  if (pUVar24 == (UnityEngine_GameObject *)0x0) {
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c44c = 1;
  }
  iVar5 = -1;
  pUVar8[1].monitor = *(void **)(puVar20 + -0x74);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x39c) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x39c);
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar20 + -0x75,4);
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3a4);
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x75));
    *(undefined4 *)(puVar20 + -0x73) = uVar12;
    if (*(int *)(puVar20 + -0x73) == 0) {
      *(undefined4 *)(puVar20 + -0x72) = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      pUVar24 = (UnityEngine_GameObject *)0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,puVar20 + -0x76);
      *(undefined **)((int)puVar20 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(UnityEngine_GameObject **)(puVar20 + -0x72) = pUVar24;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x73));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3ac);
      *(undefined4 *)(puVar20 + -0x72) = 0xe;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x76));
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)((int)puVar20 - 0x3c4);
      *(undefined4 *)(puVar20 + -0x72) = 1;
      func_0x00e97d9c(puVar20 + -0x78,0,uVar12,*(undefined4 *)(puVar20 + -0x73));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3bc);
      *(undefined4 *)(puVar20 + -0x72) = 2;
      uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x78));
      uVar15 = **(undefined4 **)(puVar20 + -0x79);
      *(undefined4 *)(puVar20 + -0x72) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -0x72) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      *(undefined4 *)(puVar20 + -0x72) = 5;
      *(UnityEngine_Object **)(puVar20 + -0x7a) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -0x72) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x3cc);
      *(undefined4 *)(puVar20 + -0x72) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x3c4),puVar20 + -0x76);
      pUVar24 = (UnityEngine_GameObject *)0xd;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -0x72) = 8;
        pUVar24 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar20 + -0x7a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar20 + -0x7a) = pUVar24;
        if (*(int *)((int)puVar20 - 0x39c) == 0) {
          *(undefined4 *)(puVar20 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar12 = *(undefined4 *)((int)puVar20 - 0x39c);
        *(undefined4 *)(puVar20 + -0x72) = 10;
        func_0x00e97d5c(puVar20 + -0x77,0x1e,uVar12);
        pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3b4);
        *(undefined4 *)(puVar20 + -0x72) = 0xb;
        (*pcVar19)(*(undefined4 *)(puVar20 + -0x77),*(undefined4 *)(puVar20 + -0x7a));
        pUVar24 = (UnityEngine_GameObject *)0xd;
        uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x3c4),puVar20 + -0x76);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x73),uVar12);
    if (iVar6 != 0) {
      uVar12 = pUVar8->klass;
      *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar20 + -0x75,0,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3a4);
      *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
      (*pcVar19)(*(undefined4 *)(puVar20 + -0x75));
    }
    if (*(int *)((int)puVar20 - 0x39c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x39c);
      pUVar8 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar20 + -0x75,0x17,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3a4);
      *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x75));
      *(int *)((int)puVar20 - 0x3c4) = iVar5;
      if (0 < iVar5) {
        iVar5 = 0;
        *(undefined **)(puVar20 + -0x79) = PTR_DAT_0127c750;
        puVar27 = PTR_DAT_0127c9a8;
        puVar28 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x39c);
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar20 + -0x75,0x15,uVar12);
          pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3a4);
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x75),iVar5);
          uVar15 = **(undefined4 **)(puVar20 + -0x79);
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          pUVar24 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar15);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar16.value = *(void **)puVar28;
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          pUVar21 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
          if (((pUVar21 == (UnityEngine_Component *)0x0) || (pUVar21->klass != *(void **)puVar27))
             || (pUVar21 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar21,*(float *)(puVar20 + -0x74),
                     (void *)*(float *)(puVar20 + -0x74));
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)((int)puVar20 - 0x3c4));
      }
      func_0x00e0bfa4((int)puVar20 - 0x394);
      return;
    }
LAB_00067916:
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar20 + -0x72) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar20 - 0x3d4) = 0x6793d;
  *(int *)(puVar20 + -0x7b) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar20 - 0x3dc) = pUVar24;
  *(int *)(puVar20 + -0x7c) = iVar5;
  *(UnityEngine_Component **)((int)puVar20 - 0x3e4) = pUVar8;
  *(undefined **)(puVar20 + -0x7d) = puVar28;
  *(undefined **)((int)puVar20 - 0x3ec) = puVar27;
  *(undefined **)(puVar20 + -0x7e) = unaff_r8;
  puVar20[-0x86] = unaff_d8;
  puVar20[-0x85] = unaff_d9;
  puVar20[-0x84] = unaff_d10;
  puVar20[-0x83] = unaff_d11;
  puVar20[-0x82] = unaff_d12;
  puVar20[-0x81] = unaff_d13;
  puVar20[-0x80] = unaff_d14;
  puVar20[-0x7f] = unaff_d15;
  *(int *)(puVar20 + -0x8e) = extraout_r1_08;
  uVar23 = (uint)bRam0141c450;
  *(undefined **)((int)puVar20 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x89) = &UNK_01257df0;
  *(undefined8 **)((int)puVar20 - 0x444) = puVar20 + -0x7b;
  *(undefined8 **)((int)puVar20 - 0x43c) = puVar20 + -0x94;
  *(undefined **)(puVar20 + -0x88) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar20 - 0x464);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c450 = 1;
  }
  iVar5 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar20 + -0x8e);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x46c) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x46c);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar20 + -0x8f,4);
  pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x474);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x8f));
  *(undefined4 *)(puVar20 + -0x8d) = uVar12;
  if (*(int *)(puVar20 + -0x8d) == 0) {
    *(undefined4 *)(puVar20 + -0x8c) = 0xc;
    uVar33 = func_0x00e899f0();
  }
  else {
    uVar23 = 0xd;
    uVar33 = CONCAT44(PTR_DAT_0127c754,puVar20 + -0x90);
    *(undefined **)((int)puVar20 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar20 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar20 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
    *(uint *)(puVar20 + -0x8c) = uVar23;
    func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x8d));
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x47c);
    *(undefined4 *)(puVar20 + -0x8c) = 0xe;
    iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x90));
    puVar28 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uVar12 = **(undefined4 **)((int)puVar20 - 0x494);
    *(undefined4 *)(puVar20 + -0x8c) = 1;
    func_0x00e97d9c(puVar20 + -0x92,0,uVar12,*(undefined4 *)(puVar20 + -0x8d));
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x48c);
    *(undefined4 *)(puVar20 + -0x8c) = 2;
    uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x92));
    uVar15 = **(undefined4 **)(puVar20 + -0x93);
    *(undefined4 *)(puVar20 + -0x8c) = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar20 + -0x8c) = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_09;
    }
    *(undefined4 *)(puVar20 + -0x8c) = 5;
    *(UnityEngine_Object **)(puVar20 + -0x94) = pUVar7;
    pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar18 == (System_String *)0x0) {
      *(undefined4 *)(puVar20 + -0x8c) = 6;
      pSVar18 = (System_String *)func_0x00e899f0();
    }
    pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x49c);
    *(undefined4 *)(puVar20 + -0x8c) = 7;
    bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
    uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x494),puVar20 + -0x90);
    uVar23 = 0xd;
    if (bVar2) {
      *(undefined4 *)(puVar20 + -0x8c) = 8;
      pUVar24 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar20 + -0x94),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar20 + -0x94) = pUVar24;
      if (*(int *)((int)puVar20 - 0x46c) == 0) {
        *(undefined4 *)(puVar20 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar12 = *(undefined4 *)((int)puVar20 - 0x46c);
      *(undefined4 *)(puVar20 + -0x8c) = 10;
      func_0x00e97d5c(puVar20 + -0x91,0x1e,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x484);
      *(undefined4 *)(puVar20 + -0x8c) = 0xb;
      (*pcVar19)(*(undefined4 *)(puVar20 + -0x91),*(undefined4 *)(puVar20 + -0x94));
      uVar23 = 0xd;
      uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x494),puVar20 + -0x90);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar12 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x8d),uVar12);
  if (iVar5 != 0) {
    uVar12 = *(undefined4 *)puVar28;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar20 + -0x8f,0,uVar12);
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x474);
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    (*pcVar19)(*(undefined4 *)(puVar20 + -0x8f));
  }
  pSVar18 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  pUVar24 = UnityEngine.GameObject::Find((void *)0x0,pSVar18,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar24,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar5 = -1;
    SVar16.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
    if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar20 + -0x8e),
                 (void *)*(float *)(puVar20 + -0x8e));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar5 = -1;
    if (*(int *)((int)puVar20 - 0x46c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x46c);
      *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar20 + -0x8f,0x17,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x474);
      *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x8f));
      *(int *)((int)puVar20 - 0x494) = iVar5;
      if (0 < iVar5) {
        iVar5 = 0;
        *(undefined **)(puVar20 + -0x93) = PTR_DAT_0127c750;
        puVar27 = PTR_DAT_0127c9a8;
        puVar28 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x46c);
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar20 + -0x8f,0x15,uVar12);
          pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x474);
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x8f),iVar5);
          uVar15 = **(undefined4 **)(puVar20 + -0x93);
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          pUVar24 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar15);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar16.value = *(void **)puVar28;
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar27)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar20 + -0x8e),
                     (void *)*(float *)(puVar20 + -0x8e));
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)((int)puVar20 - 0x494));
      }
      func_0x00e0bfa4((int)puVar20 - 0x464);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar20 + -0x8c) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
