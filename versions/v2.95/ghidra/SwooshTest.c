// SwooshTest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SwooshTest___ctor (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x1951f0

void SwooshTest::_ctor(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SwooshTest__Start (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x1951fc

void SwooshTest::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 unaff_d8;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = UnityEngine.AnimationClip::get_frameRate(*(int *)(param_1 + 0x10),0);
    if (*(int *)(param_1 + 0x10) != 0) {
      unaff_d8 = CONCAT44(uVar1,uVar1);
      uVar1 = UnityEngine.AnimationClip::get_length(*(int *)(param_1 + 0x10),0);
      uVar5 = FloatVectorMult(unaff_d8,CONCAT44(uVar1,uVar1),2,0x20);
      uVar4 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18)),0,0,0,0x20);
      *(float *)(param_1 + 0x20) = (float)uVar4 / (float)uVar5;
      uVar4 = FixedToFP(CONCAT44((int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(param_1 + 0x1c)),0,
                        0,0,0x20);
      *(float *)(param_1 + 0x24) = (float)uVar4 / (float)uVar5;
      iVar2 = UnityEngine.Component::get_animation(param_1,0);
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (uVar1 = UnityEngine.Object::get_name(*(int *)(param_1 + 0x10),0), iVar2 != 0)) {
        uVar1 = UnityEngine.Animation::get_Item(iVar2,uVar1,0);
        *(undefined4 *)(param_1 + 0x14) = uVar1;
        if (*(int *)(param_1 + 0x34) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x34) + 0x10) = 0;
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0x14) == 0) goto LAB_0019934e;
  uVar6 = *(undefined4 *)(iVar2 + 0x28);
  uVar1 = UnityEngine.AnimationState::get_normalizedTime(*(int *)(iVar2 + 0x14),0);
  uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x30)),2,0x20);
  uVar4 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),uVar4,2);
  *(float *)(iVar2 + 0x28) = (float)uVar4;
  if ((float)uVar4 <= 1.0) {
    if (*(char *)(iVar2 + 0x38) != '\0') goto LAB_001992ec;
  }
  else {
    uVar4 = FloatVectorAdd(uVar4,0xbf800000bf800000,2);
    *(int *)(iVar2 + 0x28) = (int)uVar4;
LAB_001992ec:
    *(undefined1 *)(iVar2 + 0x38) = 0;
  }
  if ((*(float *)(iVar2 + 0x20) <= *(float *)(iVar2 + 0x2c)) ||
     ((float)uVar4 < *(float *)(iVar2 + 0x20))) {
    if ((*(float *)(iVar2 + 0x2c) < *(float *)(iVar2 + 0x24)) &&
       (*(float *)(iVar2 + 0x24) <= (float)uVar4)) {
      iVar3 = *(int *)(iVar2 + 0x34);
      if (iVar3 == 0) goto LAB_0019934e;
      uVar1 = 0;
      goto LAB_00199332;
    }
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x34);
    if (iVar3 == 0) goto LAB_0019934e;
    uVar1 = 1;
LAB_00199332:
    MeleeWeaponTrail::set_Emit(iVar3,uVar1,0);
  }
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x28);
  if (*(int *)(iVar2 + 0x14) != 0) {
    uVar1 = UnityEngine.AnimationState::get_normalizedTime(*(int *)(iVar2 + 0x14),0);
    *(undefined4 *)(iVar2 + 0x30) = uVar1;
    return;
  }
LAB_0019934e:
  func_0x00e899f0();
  return;
}



// void SwooshTest__Update (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x195288

void SwooshTest::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_s1;
  undefined4 uVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x14) == 0) goto LAB_0019934e;
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  uVar1 = UnityEngine.AnimationState::get_normalizedTime(*(int *)(param_1 + 0x14),0);
  uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x30))
                         ,2,0x20);
  uVar4 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),uVar4,2);
  *(float *)(param_1 + 0x28) = (float)uVar4;
  if ((float)uVar4 <= 1.0) {
    if (*(char *)(param_1 + 0x38) != '\0') goto LAB_001992ec;
  }
  else {
    uVar4 = FloatVectorAdd(uVar4,0xbf800000bf800000,2);
    *(int *)(param_1 + 0x28) = (int)uVar4;
LAB_001992ec:
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  if ((*(float *)(param_1 + 0x20) <= *(float *)(param_1 + 0x2c)) ||
     ((float)uVar4 < *(float *)(param_1 + 0x20))) {
    if ((*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x24)) &&
       (*(float *)(param_1 + 0x24) <= (float)uVar4)) {
      iVar2 = *(int *)(param_1 + 0x34);
      if (iVar2 == 0) goto LAB_0019934e;
      uVar1 = 0;
      goto LAB_00199332;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 0) goto LAB_0019934e;
    uVar1 = 1;
LAB_00199332:
    MeleeWeaponTrail::set_Emit(iVar2,uVar1,0);
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = UnityEngine.AnimationState::get_normalizedTime(*(int *)(param_1 + 0x14),0);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    return;
  }
LAB_0019934e:
  func_0x00e899f0();
  return;
}



