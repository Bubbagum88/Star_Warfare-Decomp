// LavaScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LavaScript___ctor (LavaScript_o* __this, const MethodInfo* method);
// RVA 0x1bf324

void LavaScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e240 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e240 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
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



// void LavaScript__Start (LavaScript_o* __this, const MethodInfo* method);
// RVA 0x1bf37c

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float LavaScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141e244 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x480);
    *(undefined4 *)PTR_DAT_0127ecc4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x481);
    *(undefined4 *)PTR_DAT_0127ecc8 = uVar5;
    cRam0141e244 = '\x01';
  }
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ecc4,0);
  piVar10 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar10 = piVar6;
  }
  *(int **)(param_1 + 0x10) = piVar10;
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ecc8,0);
  piVar10 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar10 = piVar6;
  }
  *(int **)(param_1 + 0x14) = piVar10;
  iVar7 = *(int *)(param_1 + 0x18);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  iVar8 = *(int *)(iVar7 + 8);
  uVar5 = UnityEngine.Time::get_time(0,0,0,0);
  iVar9 = 0;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 8) = uVar5;
    iVar9 = *(int *)(iVar7 + 8);
  }
  if (iVar8 != 0 && iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0xc) = 0x40000000;
    *(undefined1 *)(iVar7 + 0xc) = 1;
    return 1.4013e-45;
  }
  iVar7 = func_0x00e899f0();
  iVar7 = *(int *)(iVar7 + 8);
  fVar3 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar7 != 0) {
    *(float *)(iVar7 + 8) = fVar3;
    return fVar3;
  }
  iVar7 = func_0x00e899f0();
  if (*(char *)(iVar7 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar7 = *(int *)(iVar7 + 8);
    if (iVar7 == 0) {
      iVar7 = func_0x00e899f0();
      if (*(int *)(iVar7 + 8) != 0) {
        return *(float *)(*(int *)(iVar7 + 8) + 0xc);
      }
      iVar7 = func_0x00e899f0(0);
      if (*(char *)(iVar7 + 0xc) == '\0') {
        return 0.0;
      }
      uVar4 = UnityEngine.Time::get_time(0,0);
      iVar7 = *(int *)(iVar7 + 8);
      uVar5 = extraout_s0;
      if (iVar7 != 0) {
        in_d16 = CONCAT44(uVar4,uVar4);
        uVar5 = *(undefined4 *)(iVar7 + 8);
      }
      uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar7 != 0) {
        fVar3 = *(float *)(iVar7 + 0xc);
        if ((float)uVar11 < *(float *)(iVar7 + 0xc)) {
          fVar3 = (float)uVar11;
        }
        return fVar3;
      }
      iVar7 = func_0x00e899f0(uVar4);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar7 + 0x10) = 1;
      *(undefined1 *)(iVar7 + 0x11) = 1;
      *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar7 + 0x18) = 1;
      *(undefined1 *)(iVar7 + 0x19) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar3 = (float)(*pcRam014249f4)(iVar7);
      return fVar3;
    }
    uVar11 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 8)),2
                            ,0x20);
    if (*(float *)(iVar7 + 0xc) < (float)uVar11) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void LavaScript__Update (LavaScript_o* __this, const MethodInfo* method);
// RVA 0x1bf454

void LavaScript::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined4 extraout_s1_00;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined4 auStack_9c [4];
  undefined4 auStack_8c [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined1 auStack_4c [8];
  undefined4 uStack_44;
  undefined4 auStack_40 [3];
  undefined4 auStack_34 [3];
  
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = Timer::Ready(*(int *)(param_1 + 0x18),0);
    if (iVar1 != 1) {
      return;
    }
    iVar1 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar1 != 0) {
      UnityEngine.Transform::get_localScale(auStack_34,iVar1,0);
      uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      iVar1 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar1 != 0) {
        UnityEngine.Transform::get_localScale(auStack_40,iVar1,0);
        uVar6 = FloatVectorMult(CONCAT44(uVar3,auStack_34[0]),0xbf000000bf000000,2,0x20);
        uVar5 = FloatVectorMult(CONCAT44(extraout_s1,auStack_40[0]),0x3f0000003f000000,2,0x20);
        uVar2 = UnityEngine.Random::Range(0,(int)uVar6,(int)uVar5,0);
        iVar1 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar1 != 0) {
          UnityEngine.Transform::get_localScale(auStack_4c,iVar1,0);
          iVar1 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar1 != 0) {
            UnityEngine.Transform::get_localScale(auStack_58,iVar1,0);
            uVar6 = FloatVectorMult(CONCAT44(uVar3,uStack_44),0xbf000000bf000000,2,0x20);
            uVar5 = FloatVectorMult(CONCAT44(extraout_s1_00,uStack_50),0x3f0000003f000000,2,0x20);
            uVar3 = UnityEngine.Random::Range(0,(int)uVar6,(int)uVar5,0);
            iVar1 = UnityEngine.Component::get_transform(param_1,0);
            if (iVar1 != 0) {
              UnityEngine.Transform::get_position(&uStack_64,iVar1,0);
              uStack_6c = 0;
              uStack_70 = 0;
              uStack_68 = 0;
              UnityEngine.Vector3::_ctor(&uStack_70,uVar2,0,uVar3,0);
              UnityEngine.Vector3::op_Addition
                        (&uStack_7c,0,uStack_64,uStack_60,uStack_5c,uStack_70,uStack_6c,uStack_68,0)
              ;
              iVar1 = UnityEngine.Random::Range(0,0,100,0);
              if (iVar1 < 0x32) {
                uVar3 = *(undefined4 *)(param_1 + 0x10);
                UnityEngine.Quaternion::get_identity(auStack_8c,0,0);
                puVar4 = auStack_8c;
              }
              else {
                uVar3 = *(undefined4 *)(param_1 + 0x14);
                UnityEngine.Quaternion::get_identity(auStack_9c,0,0);
                puVar4 = auStack_9c;
              }
              UnityEngine.Object::Instantiate
                        (0,uVar3,uStack_7c,uStack_78,uStack_74,*puVar4,puVar4[1],puVar4[2],puVar4[3]
                         ,0);
              if (*(int *)(param_1 + 0x18) != 0) {
                Timer::Do(*(int *)(param_1 + 0x18),0);
                return;
              }
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141e248 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141e248 = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



