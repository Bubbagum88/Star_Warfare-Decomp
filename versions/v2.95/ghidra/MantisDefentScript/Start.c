// MantisDefentScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
