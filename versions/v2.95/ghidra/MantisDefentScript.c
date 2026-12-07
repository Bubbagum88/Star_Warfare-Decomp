// MantisDefentScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisDefentScript___ctor (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129148

void MantisDefentScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d2a0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar1;
    uVar1 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141d2a0 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,3);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,3);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MantisDefentScript__Start (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129204

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float MantisDefentScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint extraout_r1;
  int *piVar11;
  int iVar12;
  undefined4 *unaff_r5;
  int iVar13;
  uint uVar14;
  int *piVar15;
  undefined4 **ppuVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar17;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar18;
  code *pcStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  piVar11 = (int *)&cRam0141d2a4;
  if (cRam0141d2a4 == '\0') {
    uVar3 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar3;
    uVar3 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar3;
    cRam0141d2a4 = '\x01';
  }
  uStack_24 = (undefined4 *)PTR_DAT_0127ca78;
  puStack_28 = (undefined4 *)PTR_DAT_0127ca74;
  iVar13 = 4;
  do {
    piVar15 = *(int **)(param_1 + 0x10);
    iVar4 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar4 == 0) goto LAB_0012d33c;
    unaff_r5 = (undefined4 *)(iVar13 - 4);
    iVar4 = UnityEngine.Transform::GetChild(iVar4,unaff_r5,0);
    if ((iVar4 == 0) ||
       (puVar5 = (undefined4 *)UnityEngine.Component::GetComponent<GUILayer>(iVar4,*uStack_24),
       piVar15 == (int *)0x0)) goto LAB_0012d33c;
    if ((undefined4 *)piVar15[3] <= unaff_r5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar5 != (undefined4 *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar5), piVar6 = piVar11,
       iVar4 == 0)) goto LAB_0012d340;
    piVar15[iVar13] = (int)puVar5;
    piVar11 = *(int **)(param_1 + 0x14);
    iVar4 = UnityEngine.Component::get_transform(param_1,0);
    if ((iVar4 == 0) ||
       ((iVar4 = UnityEngine.Transform::GetChild(iVar4,unaff_r5,0), iVar4 == 0 ||
        (puVar5 = (undefined4 *)UnityEngine.Component::GetComponent<GUILayer>(iVar4,*puStack_28),
        piVar11 == (int *)0x0)))) goto LAB_0012d33c;
    if ((undefined4 *)piVar11[3] <= unaff_r5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar5 != (undefined4 *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar5), piVar6 = piVar11,
       iVar4 == 0)) goto LAB_0012d340;
    iVar4 = iVar13 + -3;
    piVar11[iVar13] = (int)puVar5;
    iVar13 = iVar13 + 1;
  } while (iVar4 < 3);
  piVar6 = *(int **)(param_1 + 0x18);
  if (piVar6 != (int *)0x0) {
    ppuVar16 = (undefined4 **)((int)register0x00000054 + -0x18);
    iVar13 = piVar6[2];
    uVar3 = UnityEngine.Time::get_time(0,0,0,0);
    unaff_r5 = (undefined4 *)0x0;
    if (iVar13 != 0) {
      *(undefined4 *)(iVar13 + 8) = uVar3;
      unaff_r5 = (undefined4 *)piVar6[2];
    }
    if (iVar13 != 0 && unaff_r5 != (undefined4 *)0x0) {
      unaff_r5[3] = 0x40000000;
      *(char *)(piVar6 + 3) = '\x01';
      return 1.4013e-45;
    }
    pcStack_2c = (code *)0x199417;
    iVar13 = func_0x00e899f0();
Timer_Do:
    ppuVar16[-1] = (undefined4 *)pcStack_2c;
    ppuVar16[-2] = (undefined4 *)((int)register0x00000054 + -8);
    ppuVar16[-3] = piVar6;
    iVar13 = *(int *)(iVar13 + 8);
    fVar7 = (float)UnityEngine.Time::get_time(0,0);
    if (iVar13 != 0) {
      *(float *)(iVar13 + 8) = fVar7;
      return fVar7;
    }
    puVar5 = (undefined4 *)func_0x00e899f0();
    ppuVar16[-4] = (undefined4 *)(Timer::Ready + 1);
    ppuVar16[-5] = ppuVar16 + -2;
    ppuVar16[-6] = (undefined4 *)0x0;
    if (*(char *)(puVar5 + 3) != '\0') {
      uVar3 = UnityEngine.Time::get_time(0,0);
      iVar13 = puVar5[2];
      if (iVar13 == 0) {
        iVar13 = func_0x00e899f0();
        ppuVar16[-7] = (undefined4 *)(Timer::GetInterval + 1);
        ppuVar16[-8] = ppuVar16 + -5;
        if (*(int *)(iVar13 + 8) != 0) {
          return *(float *)(*(int *)(iVar13 + 8) + 0xc);
        }
        puVar8 = (undefined4 *)func_0x00e899f0(0);
        ppuVar16[-9] = (undefined4 *)0x19948b;
        ppuVar16[-10] = ppuVar16 + -8;
        ppuVar16[-0xb] = puVar5;
        if (*(char *)(puVar8 + 3) == '\0') {
          return 0.0;
        }
        uVar9 = UnityEngine.Time::get_time(0,0);
        iVar13 = puVar8[2];
        uVar3 = extraout_s0;
        if (iVar13 != 0) {
          in_d16 = CONCAT44(uVar9,uVar9);
          uVar3 = *(undefined4 *)(iVar13 + 8);
        }
        uVar17 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
        if (iVar13 != 0) {
          fVar7 = *(float *)(iVar13 + 0xc);
          if ((float)uVar17 < *(float *)(iVar13 + 0xc)) {
            fVar7 = (float)uVar17;
          }
          return fVar7;
        }
        iVar13 = func_0x00e899f0(uVar9);
        ppuVar16[-0xc] = (undefined4 *)(TwoUVAnimationScript::_ctor + 1);
        ppuVar16[-0xd] = ppuVar16 + -10;
        ppuVar16[-0xe] = unaff_r5;
        ppuVar16[-0xf] = puVar8;
        if (cRam0141dc80 == '\0') {
          uVar3 = func_0x00e8f1d0(0x3d9);
          *(undefined4 *)PTR_DAT_0127e770 = uVar3;
          uVar3 = func_0x00e8f1d0(0x130);
          *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
          cRam0141dc80 = '\x01';
        }
        puVar2 = PTR_DAT_0127e770;
        *(undefined1 *)(iVar13 + 0x10) = 1;
        *(undefined1 *)(iVar13 + 0x11) = 1;
        *(undefined4 *)(iVar13 + 0x14) = 0x3f800000;
        *(undefined1 *)(iVar13 + 0x18) = 1;
        *(undefined1 *)(iVar13 + 0x19) = 1;
        *(undefined4 *)(iVar13 + 0x1c) = 0x3f800000;
        puVar1 = PTR_DAT_0127cf80;
        *(undefined4 *)(iVar13 + 0x28) = *(undefined4 *)puVar2;
        *(undefined4 *)(iVar13 + 0x2c) = *(undefined4 *)puVar1;
        ppuVar16[-0xc] = ppuVar16[-0xc];
        ppuVar16[-0xd] = ppuVar16[-0xd];
        ppuVar16[-0xe] = ppuVar16[-0xe];
        ppuVar16[-0xf] = ppuVar16[-0xf];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        fVar7 = (float)(*pcRam014249f4)(iVar13);
        return fVar7;
      }
      uVar17 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                              CONCAT44(extraout_s1,*(undefined4 *)(iVar13 + 8)),2,0x20);
      if (*(float *)(iVar13 + 0xc) < (float)uVar17) {
        return 1.4013e-45;
      }
    }
    return 0.0;
  }
LAB_0012d33c:
  func_0x00e899f0();
  piVar6 = piVar11;
LAB_0012d340:
  func_0x00e89c8c();
  fVar7 = (float)func_0x001220cc();
  uVar10 = (uint)*(byte *)((int)fVar7 + 0x1c);
  if (uVar10 == 0) {
    return fVar7;
  }
  pcStack_2c = Update + 1;
  iVar4 = 0;
  if (*(int *)((int)fVar7 + 0x18) != 0) {
    uVar17 = Timer::Ready(*(int *)((int)fVar7 + 0x18),0);
    uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
    if ((float)uVar17 != 1.4013e-45) {
      return (float)uVar17;
    }
    uVar17 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0012d418);
    iVar4 = 1;
    iVar13 = 4;
    do {
      iVar12 = *(int *)((int)fVar7 + 0x14);
      if (iVar12 == 0) goto LAB_0012d408;
      uVar14 = iVar13 - 4;
      if (*(uint *)(iVar12 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = UnityEngine.Time::get_time(0,0);
      uVar10 = *(uint *)(iVar12 + iVar13 * 4);
      if (uVar10 != 0) {
        in_d16 = CONCAT44(iVar4,iVar4);
        in_d18 = CONCAT44(uVar14,uVar14);
      }
      uVar18 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar18,uVar17,2,0x20);
      uVar18 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(uVar10 + 0x14) = (int)uVar18;
      iVar12 = *(int *)((int)fVar7 + 0x10);
      if (iVar12 == 0) goto LAB_0012d408;
      if (*(uint *)(iVar12 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar10 = extraout_r1;
      }
      iVar12 = *(int *)(iVar12 + iVar13 * 4);
      iVar4 = 0;
      if (iVar12 == 0) goto LAB_0012d408;
      FadeInAlphaAnimationScript::FadeIn(iVar12,0);
      iVar4 = iVar13 + 1;
      uVar10 = iVar13 - 3;
      iVar13 = iVar4;
    } while ((int)uVar10 < 3);
    iVar13 = *(int *)((int)fVar7 + 0x18);
    iVar4 = 0;
    if (iVar13 != 0) {
      ppuVar16 = &puStack_28;
      goto Timer_Do;
    }
  }
LAB_0012d408:
  fVar7 = (float)func_0x00e899f0(iVar4,uVar10);
  return fVar7;
}



// void MantisDefentScript__Update (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float MantisDefentScript::Update(float param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_r1;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar7 = (uint)*(byte *)((int)param_1 + 0x1c);
  if (uVar7 == 0) {
    return param_1;
  }
  iVar3 = 0;
  if (*(int *)((int)param_1 + 0x18) != 0) {
    uVar12 = Timer::Ready(*(int *)((int)param_1 + 0x18),0);
    uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
    if ((float)uVar12 != 1.4013e-45) {
      return (float)uVar12;
    }
    uVar12 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0012d418);
    iVar3 = 1;
    iVar9 = 4;
    do {
      iVar8 = *(int *)((int)param_1 + 0x14);
      if (iVar8 == 0) goto LAB_0012d408;
      uVar10 = iVar9 - 4;
      if (*(uint *)(iVar8 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = UnityEngine.Time::get_time(0,0);
      uVar7 = *(uint *)(iVar8 + iVar9 * 4);
      if (uVar7 != 0) {
        in_d16 = CONCAT44(iVar3,iVar3);
        in_d18 = CONCAT44(uVar10,uVar10);
      }
      uVar11 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar11,uVar12,2,0x20);
      uVar11 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(uVar7 + 0x14) = (int)uVar11;
      iVar8 = *(int *)((int)param_1 + 0x10);
      if (iVar8 == 0) goto LAB_0012d408;
      if (*(uint *)(iVar8 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar7 = extraout_r1;
      }
      iVar8 = *(int *)(iVar8 + iVar9 * 4);
      iVar3 = 0;
      if (iVar8 == 0) goto LAB_0012d408;
      FadeInAlphaAnimationScript::FadeIn(iVar8,0);
      iVar3 = iVar9 + 1;
      uVar7 = iVar9 - 3;
      iVar9 = iVar3;
    } while ((int)uVar7 < 3);
    iVar3 = 0;
    if (*(int *)((int)param_1 + 0x18) != 0) {
      iVar3 = *(int *)(*(int *)((int)param_1 + 0x18) + 8);
      fVar4 = (float)UnityEngine.Time::get_time(0,0);
      if (iVar3 != 0) {
        *(float *)(iVar3 + 8) = fVar4;
        return fVar4;
      }
      iVar3 = func_0x00e899f0();
      if (*(char *)(iVar3 + 0xc) != '\0') {
        uVar5 = UnityEngine.Time::get_time(0,0);
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 == 0) {
          iVar3 = func_0x00e899f0();
          if (*(int *)(iVar3 + 8) != 0) {
            return *(float *)(*(int *)(iVar3 + 8) + 0xc);
          }
          iVar3 = func_0x00e899f0(0);
          if (*(char *)(iVar3 + 0xc) == '\0') {
            return 0.0;
          }
          uVar6 = UnityEngine.Time::get_time(0,0);
          iVar3 = *(int *)(iVar3 + 8);
          uVar5 = extraout_s0;
          if (iVar3 != 0) {
            in_d16 = CONCAT44(uVar6,uVar6);
            uVar5 = *(undefined4 *)(iVar3 + 8);
          }
          uVar12 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
          if (iVar3 != 0) {
            fVar4 = *(float *)(iVar3 + 0xc);
            if ((float)uVar12 < *(float *)(iVar3 + 0xc)) {
              fVar4 = (float)uVar12;
            }
            return fVar4;
          }
          iVar3 = func_0x00e899f0(uVar6);
          if (cRam0141dc80 == '\0') {
            uVar5 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar5;
            uVar5 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar3 + 0x10) = 1;
          *(undefined1 *)(iVar3 + 0x11) = 1;
          *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar3 + 0x18) = 1;
          *(undefined1 *)(iVar3 + 0x19) = 1;
          *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar4 = (float)(*pcRam014249f4)(iVar3);
          return fVar4;
        }
        uVar12 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
        if (*(float *)(iVar3 + 0xc) < (float)uVar12) {
          return 1.4013e-45;
        }
      }
      return 0.0;
    }
  }
LAB_0012d408:
  fVar4 = (float)func_0x00e899f0(iVar3,uVar7);
  return fVar4;
}



// void MantisDefentScript__ShowDefent (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129354

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float MantisDefentScript::ShowDefent(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int extraout_r1;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar11 = Timer::Ready(*(int *)(param_1 + 0x18),0);
    param_2 = (int)((ulonglong)uVar11 >> 0x20);
    if ((float)uVar11 != 1.4013e-45) {
      return (float)uVar11;
    }
    uVar11 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0012d418);
    iVar3 = 1;
    iVar8 = 4;
    do {
      iVar7 = *(int *)(param_1 + 0x14);
      if (iVar7 == 0) goto LAB_0012d408;
      uVar9 = iVar8 - 4;
      if (*(uint *)(iVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = UnityEngine.Time::get_time(0,0);
      param_2 = *(int *)(iVar7 + iVar8 * 4);
      if (param_2 != 0) {
        in_d16 = CONCAT44(iVar3,iVar3);
        in_d18 = CONCAT44(uVar9,uVar9);
      }
      uVar10 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar10,uVar11,2,0x20);
      uVar10 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(param_2 + 0x14) = (int)uVar10;
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 == 0) goto LAB_0012d408;
      if (*(uint *)(iVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
        param_2 = extraout_r1;
      }
      iVar7 = *(int *)(iVar7 + iVar8 * 4);
      iVar3 = 0;
      if (iVar7 == 0) goto LAB_0012d408;
      FadeInAlphaAnimationScript::FadeIn(iVar7,0);
      iVar3 = iVar8 + 1;
      param_2 = iVar8 + -3;
      iVar8 = iVar3;
    } while (param_2 < 3);
    iVar3 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x18) + 8);
      fVar4 = (float)UnityEngine.Time::get_time(0,0);
      if (iVar3 != 0) {
        *(float *)(iVar3 + 8) = fVar4;
        return fVar4;
      }
      iVar3 = func_0x00e899f0();
      if (*(char *)(iVar3 + 0xc) != '\0') {
        uVar5 = UnityEngine.Time::get_time(0,0);
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 == 0) {
          iVar3 = func_0x00e899f0();
          if (*(int *)(iVar3 + 8) != 0) {
            return *(float *)(*(int *)(iVar3 + 8) + 0xc);
          }
          iVar3 = func_0x00e899f0(0);
          if (*(char *)(iVar3 + 0xc) == '\0') {
            return 0.0;
          }
          uVar6 = UnityEngine.Time::get_time(0,0);
          iVar3 = *(int *)(iVar3 + 8);
          uVar5 = extraout_s0;
          if (iVar3 != 0) {
            in_d16 = CONCAT44(uVar6,uVar6);
            uVar5 = *(undefined4 *)(iVar3 + 8);
          }
          uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
          if (iVar3 != 0) {
            fVar4 = *(float *)(iVar3 + 0xc);
            if ((float)uVar11 < *(float *)(iVar3 + 0xc)) {
              fVar4 = (float)uVar11;
            }
            return fVar4;
          }
          iVar3 = func_0x00e899f0(uVar6);
          if (cRam0141dc80 == '\0') {
            uVar5 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar5;
            uVar5 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar3 + 0x10) = 1;
          *(undefined1 *)(iVar3 + 0x11) = 1;
          *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar3 + 0x18) = 1;
          *(undefined1 *)(iVar3 + 0x19) = 1;
          *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar4 = (float)(*pcRam014249f4)(iVar3);
          return fVar4;
        }
        uVar11 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
        if (*(float *)(iVar3 + 0xc) < (float)uVar11) {
          return 1.4013e-45;
        }
      }
      return 0.0;
    }
  }
LAB_0012d408:
  fVar4 = (float)func_0x00e899f0(iVar3,param_2);
  return fVar4;
}



// void MantisDefentScript__Enable (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x12941c

void MantisDefentScript::Enable(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  while (iVar3 = *(int *)(param_1 + 0x10), iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar3 + uVar1 * 4 + 0x10);
    if (iVar3 == 0) break;
    uVar1 = uVar1 + 1;
    *(undefined4 *)(iVar3 + 0x14) = 0x3dcccccd;
    if (2 < (int)uVar1) {
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 0x1c) = 0;
  uVar1 = 0;
  while (iVar2 = *(int *)(iVar3 + 0x10), iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + uVar1 * 4 + 0x10);
    if (iVar2 == 0) break;
    uVar1 = uVar1 + 1;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    if (2 < (int)uVar1) {
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x1c) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



// void MantisDefentScript__Disable (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129464

void MantisDefentScript::Disable(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x1c) = 0;
  uVar2 = 0;
  while (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + uVar2 * 4 + 0x10);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(iVar1 + 0x14) = 0;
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



