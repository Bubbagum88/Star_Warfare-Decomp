// MantisDefentScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisDefentScript___ctor (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129148

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::_ctor(MantisDefentScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  Timer *__this_00;
  
  if (cRam0141d2a0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar1;
    uVar1 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xda);
    method = PTR_DAT_0127ccb4;
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141d2a0 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar1,method);
  pvVar2 = (void *)func_0x00e860a0(uVar1,3);
  __this->defentScript = pvVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,3);
  __this->defentOnebyOneScript = pvVar2;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->showDefentTimer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MantisDefentScript__Start (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129204

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Start(MantisDefentScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GUILayer *pUVar6;
  int iVar7;
  Timer *pTVar8;
  undefined4 extraout_r0;
  FadeInAlphaAnimationScript *__this_00;
  float extraout_r0_00;
  int iVar9;
  undefined4 extraout_r0_01;
  undefined4 *puVar10;
  undefined4 extraout_r0_02;
  undefined4 *puVar11;
  undefined4 extraout_r0_03;
  Timer *pTVar12;
  int iVar13;
  TimerInfo *unaff_r5;
  TimerInfo *pTVar14;
  uint uVar15;
  int *piVar16;
  undefined4 **ppuVar17;
  float fVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  code *pcStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  pTVar12 = (Timer *)&cRam0141d2a4;
  if (cRam0141d2a4 == '\0') {
    uVar4 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar4;
    uVar4 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar4;
    cRam0141d2a4 = '\x01';
  }
  uStack_24 = (undefined4 *)PTR_DAT_0127ca78;
  puStack_28 = (undefined4 *)PTR_DAT_0127ca74;
  iVar9 = 4;
  do {
    piVar16 = __this->defentScript;
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_0012d33c;
    unaff_r5 = (TimerInfo *)(iVar9 + -4);
    pUVar5 = UnityEngine.Transform::GetChild(pUVar5,(int)unaff_r5,(void *)0x0);
    if ((pUVar5 == (UnityEngine_Transform *)0x0) ||
       (pUVar6 = UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)pUVar5,(void *)*uStack_24),
       piVar16 == (int *)0x0)) goto LAB_0012d33c;
    if ((TimerInfo *)piVar16[3] <= unaff_r5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar6 != (UnityEngine_GUILayer *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),pUVar6->klass), pTVar8 = pTVar12,
       iVar7 == 0)) goto LAB_0012d340;
    piVar16[iVar9] = (int)pUVar6;
    pTVar12 = __this->defentOnebyOneScript;
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar5 == (UnityEngine_Transform *)0x0) ||
       ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,(int)unaff_r5,(void *)0x0),
        pUVar5 == (UnityEngine_Transform *)0x0 ||
        (pUVar6 = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar5,(void *)*puStack_28),
        pTVar12 == (Timer *)0x0)))) goto LAB_0012d33c;
    if (*(TimerInfo **)&pTVar12->start <= unaff_r5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar6 != (UnityEngine_GUILayer *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)((int)pTVar12->klass + 0x18),pUVar6->klass),
       pTVar8 = pTVar12, iVar7 == 0)) goto LAB_0012d340;
    iVar7 = iVar9 + -3;
    (&pTVar12->klass)[iVar9] = pUVar6;
    iVar9 = iVar9 + 1;
  } while (iVar7 < 3);
  pTVar8 = __this->showDefentTimer;
  if (pTVar8 != (Timer *)0x0) {
    ppuVar17 = (undefined4 **)((int)register0x00000054 + -0x18);
    pTVar14 = pTVar8->info;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    unaff_r5 = (TimerInfo *)0x0;
    if (pTVar14 != (TimerInfo *)0x0) {
      pTVar14->lastDoTime = extraout_r0_00;
      unaff_r5 = pTVar8->info;
    }
    if (pTVar14 != (TimerInfo *)0x0 && unaff_r5 != (TimerInfo *)0x0) {
      unaff_r5->interval = 2.0;
      pTVar8->start = true;
      return;
    }
    pcStack_2c = (code *)0x199417;
    iVar9 = func_0x00e899f0();
Timer_Do:
    ppuVar17[-1] = (undefined4 *)pcStack_2c;
    ppuVar17[-2] = (undefined4 *)((int)register0x00000054 + -8);
    ppuVar17[-3] = &pTVar8->klass;
    iVar9 = *(int *)(iVar9 + 8);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 8) = extraout_r0_01;
      return;
    }
    puVar10 = (undefined4 *)func_0x00e899f0();
    ppuVar17[-4] = (undefined4 *)(Timer::Ready + 1);
    ppuVar17[-5] = ppuVar17 + -2;
    ppuVar17[-6] = (undefined4 *)0x0;
    if (*(char *)(puVar10 + 3) != '\0') {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar9 = puVar10[2];
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0();
        ppuVar17[-7] = (undefined4 *)(Timer::GetInterval + 1);
        ppuVar17[-8] = ppuVar17 + -5;
        if (*(int *)(iVar9 + 8) != 0) {
          return;
        }
        puVar11 = (undefined4 *)func_0x00e899f0(0);
        ppuVar17[-9] = (undefined4 *)0x19948b;
        ppuVar17[-10] = ppuVar17 + -8;
        ppuVar17[-0xb] = puVar10;
        if (*(char *)(puVar11 + 3) == '\0') {
          return;
        }
        fVar18 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar9 = puVar11[2];
        if (iVar9 != 0) {
          in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
          fVar18 = *(float *)(iVar9 + 8);
        }
        FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar18),2,0x20);
        if (iVar9 != 0) {
          return;
        }
        iVar9 = func_0x00e899f0();
        ppuVar17[-0xc] = (undefined4 *)(TwoUVAnimationScript::_ctor + 1);
        ppuVar17[-0xd] = ppuVar17 + -10;
        ppuVar17[-0xe] = &unaff_r5->klass;
        ppuVar17[-0xf] = puVar11;
        if (cRam0141dc80 == '\0') {
          uVar4 = func_0x00e8f1d0(0x3d9);
          *(undefined4 *)PTR_DAT_0127e770 = uVar4;
          uVar4 = func_0x00e8f1d0(0x130);
          *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
          cRam0141dc80 = '\x01';
        }
        puVar2 = PTR_DAT_0127e770;
        *(undefined1 *)(iVar9 + 0x10) = 1;
        *(undefined1 *)(iVar9 + 0x11) = 1;
        *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
        *(undefined1 *)(iVar9 + 0x18) = 1;
        *(undefined1 *)(iVar9 + 0x19) = 1;
        *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
        puVar1 = PTR_DAT_0127cf80;
        *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar2;
        *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar1;
        ppuVar17[-0xc] = ppuVar17[-0xc];
        ppuVar17[-0xd] = ppuVar17[-0xd];
        ppuVar17[-0xe] = ppuVar17[-0xe];
        ppuVar17[-0xf] = ppuVar17[-0xf];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar9);
        return;
      }
      uVar19 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                              CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 8)),2,0x20);
      if (*(float *)(iVar9 + 0xc) < (float)uVar19) {
        return;
      }
    }
    return;
  }
LAB_0012d33c:
  func_0x00e899f0();
  pTVar8 = pTVar12;
LAB_0012d340:
  func_0x00e89c8c();
  iVar9 = func_0x001220cc();
  if (*(char *)(iVar9 + 0x1c) == '\0') {
    return;
  }
  pcStack_2c = Update + 1;
  if (*(Timer **)(iVar9 + 0x18) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar9 + 0x18),(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar7 = 4;
    do {
      iVar13 = *(int *)(iVar9 + 0x14);
      if (iVar13 == 0) goto LAB_0012d408;
      uVar15 = iVar7 - 4;
      if (*(uint *)(iVar13 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar13 = *(int *)(iVar13 + iVar7 * 4);
      if (iVar13 != 0) {
        in_d16 = CONCAT44(extraout_r0,extraout_r0);
        in_d18 = CONCAT44(uVar15,uVar15);
      }
      uVar19 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3d4ccccd),2,0x20
                              );
      uVar19 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(iVar13 + 0x14) = (int)uVar19;
      iVar13 = *(int *)(iVar9 + 0x10);
      if (iVar13 == 0) goto LAB_0012d408;
      if (*(uint *)(iVar13 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(FadeInAlphaAnimationScript **)(iVar13 + iVar7 * 4);
      if (__this_00 == (FadeInAlphaAnimationScript *)0x0) goto LAB_0012d408;
      FadeInAlphaAnimationScript::FadeIn(__this_00,(void *)0x0);
      iVar13 = iVar7 + -3;
      iVar7 = iVar7 + 1;
    } while (iVar13 < 3);
    iVar9 = *(int *)(iVar9 + 0x18);
    if (iVar9 != 0) {
      ppuVar17 = &puStack_28;
      goto Timer_Do;
    }
  }
LAB_0012d408:
  func_0x00e899f0();
  return;
}



// void MantisDefentScript__Update (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129348

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Update(MantisDefentScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  FadeInAlphaAnimationScript *__this_00;
  float extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  TimerInfo *pTVar8;
  uint uVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar11;
  
  if (__this->display == false) {
    return;
  }
  if (__this->showDefentTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->showDefentTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar4 = 4;
    do {
      pvVar7 = __this->defentOnebyOneScript;
      if (pvVar7 == (void *)0x0) goto LAB_0012d408;
      uVar9 = iVar4 - 4;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar6 = *(int *)((int)pvVar7 + iVar4 * 4);
      if (iVar6 != 0) {
        in_d16 = CONCAT44(extraout_r0,extraout_r0);
        in_d18 = CONCAT44(uVar9,uVar9);
      }
      uVar11 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar11,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3d4ccccd),2,0x20
                              );
      uVar11 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(iVar6 + 0x14) = (int)uVar11;
      pvVar7 = __this->defentScript;
      if (pvVar7 == (void *)0x0) goto LAB_0012d408;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(FadeInAlphaAnimationScript **)((int)pvVar7 + iVar4 * 4);
      if (__this_00 == (FadeInAlphaAnimationScript *)0x0) goto LAB_0012d408;
      FadeInAlphaAnimationScript::FadeIn(__this_00,(void *)0x0);
      iVar6 = iVar4 + -3;
      iVar4 = iVar4 + 1;
    } while (iVar6 < 3);
    if (__this->showDefentTimer != (Timer *)0x0) {
      pTVar8 = __this->showDefentTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar8 != (TimerInfo *)0x0) {
        pTVar8->lastDoTime = extraout_r0_00;
        return;
      }
      iVar4 = func_0x00e899f0();
      if (*(char *)(iVar4 + 0xc) != '\0') {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          if (*(int *)(iVar4 + 8) != 0) {
            return;
          }
          iVar4 = func_0x00e899f0(0);
          if (*(char *)(iVar4 + 0xc) == '\0') {
            return;
          }
          fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
            fVar10 = *(float *)(iVar4 + 8);
          }
          FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar10),2,0x20);
          if (iVar4 != 0) {
            return;
          }
          iVar4 = func_0x00e899f0();
          if (cRam0141dc80 == '\0') {
            uVar5 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar5;
            uVar5 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar4 + 0x10) = 1;
          *(undefined1 *)(iVar4 + 0x11) = 1;
          *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar4 + 0x18) = 1;
          *(undefined1 *)(iVar4 + 0x19) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar4);
          return;
        }
        uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
        if (*(float *)(iVar4 + 0xc) < (float)uVar11) {
          return;
        }
      }
      return;
    }
  }
LAB_0012d408:
  func_0x00e899f0();
  return;
}



// void MantisDefentScript__ShowDefent (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129354

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::ShowDefent(MantisDefentScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  FadeInAlphaAnimationScript *__this_00;
  float extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  TimerInfo *pTVar8;
  uint uVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar11;
  
  if (__this->showDefentTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->showDefentTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar4 = 4;
    do {
      pvVar7 = __this->defentOnebyOneScript;
      if (pvVar7 == (void *)0x0) goto LAB_0012d408;
      uVar9 = iVar4 - 4;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar6 = *(int *)((int)pvVar7 + iVar4 * 4);
      if (iVar6 != 0) {
        in_d16 = CONCAT44(extraout_r0,extraout_r0);
        in_d18 = CONCAT44(uVar9,uVar9);
      }
      uVar11 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar11,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3d4ccccd),2,0x20
                              );
      uVar11 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(iVar6 + 0x14) = (int)uVar11;
      pvVar7 = __this->defentScript;
      if (pvVar7 == (void *)0x0) goto LAB_0012d408;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(FadeInAlphaAnimationScript **)((int)pvVar7 + iVar4 * 4);
      if (__this_00 == (FadeInAlphaAnimationScript *)0x0) goto LAB_0012d408;
      FadeInAlphaAnimationScript::FadeIn(__this_00,(void *)0x0);
      iVar6 = iVar4 + -3;
      iVar4 = iVar4 + 1;
    } while (iVar6 < 3);
    if (__this->showDefentTimer != (Timer *)0x0) {
      pTVar8 = __this->showDefentTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar8 != (TimerInfo *)0x0) {
        pTVar8->lastDoTime = extraout_r0_00;
        return;
      }
      iVar4 = func_0x00e899f0();
      if (*(char *)(iVar4 + 0xc) != '\0') {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          if (*(int *)(iVar4 + 8) != 0) {
            return;
          }
          iVar4 = func_0x00e899f0(0);
          if (*(char *)(iVar4 + 0xc) == '\0') {
            return;
          }
          fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
            fVar10 = *(float *)(iVar4 + 8);
          }
          FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar10),2,0x20);
          if (iVar4 != 0) {
            return;
          }
          iVar4 = func_0x00e899f0();
          if (cRam0141dc80 == '\0') {
            uVar5 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar5;
            uVar5 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar4 + 0x10) = 1;
          *(undefined1 *)(iVar4 + 0x11) = 1;
          *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar4 + 0x18) = 1;
          *(undefined1 *)(iVar4 + 0x19) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar4);
          return;
        }
        uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
        if (*(float *)(iVar4 + 0xc) < (float)uVar11) {
          return;
        }
      }
      return;
    }
  }
LAB_0012d408:
  func_0x00e899f0();
  return;
}



// void MantisDefentScript__Enable (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x12941c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Enable(MantisDefentScript *__this,void *method)

{
  int iVar1;
  void *extraout_r1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  
  uVar2 = 0;
  __this->display = true;
  while (pvVar4 = __this->defentScript, pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
      func_0x00e89b48(*(uint *)((int)pvVar4 + 0xc),method);
      func_0x00e89944();
      method = extraout_r1;
    }
    iVar1 = *(int *)((int)pvVar4 + uVar2 * 4 + 0x10);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(iVar1 + 0x14) = 0x3dcccccd;
    if (2 < (int)uVar2) {
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined1 *)(iVar1 + 0x1c) = 0;
  uVar2 = 0;
  while (iVar3 = *(int *)(iVar1 + 0x10), iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar3 + uVar2 * 4 + 0x10);
    if (iVar3 == 0) break;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    if (2 < (int)uVar2) {
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x1c) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



// void MantisDefentScript__Disable (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Disable(MantisDefentScript *__this,void *method)

{
  int iVar1;
  void *extraout_r1;
  void *pvVar2;
  uint uVar3;
  
  __this->display = false;
  uVar3 = 0;
  while (pvVar2 = __this->defentScript, pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
      func_0x00e89b48(*(uint *)((int)pvVar2 + 0xc),method);
      func_0x00e89944();
      method = extraout_r1;
    }
    iVar1 = *(int *)((int)pvVar2 + uVar3 * 4 + 0x10);
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (2 < (int)uVar3) {
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x1c) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



