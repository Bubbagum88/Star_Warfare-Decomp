// LookAtCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LookAtCameraScript___ctor (LookAtCameraScript_o* __this, const MethodInfo* method);
// RVA 0x18f890

void LookAtCameraScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void LookAtCameraScript__Start (LookAtCameraScript_o* __this, const MethodInfo* method);
// RVA 0x18f898

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void LookAtCameraScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r5;
  char *pcVar5;
  char cVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  
  uVar3 = UnityEngine.Camera::get_mainCamera(0,0);
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
  if (iVar4 != 1) {
    return;
  }
  iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar4 != 0) {
    uVar3 = UnityEngine.Component::get_transform(iVar4,0);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    return;
  }
  iVar4 = func_0x00e899f0();
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x14)),2
                         ,0x20);
  if ((float)uVar7 < fRam00193920) {
    return;
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x14) = uVar3;
  uVar7 = UnityEngine.Component::get_transform(iVar4,0);
  cVar6 = '\0';
  if ((int)uVar7 != 0) {
    UnityEngine.Transform::LookAt((int)uVar7,*(undefined4 *)(iVar4 + 0x10),0,0x3f800000);
    return;
  }
  iVar4 = func_0x00e899f0(0,(int)((ulonglong)uVar7 >> 0x20));
  if (cVar6 != '\0') {
    return;
  }
  pcVar5 = (char *)((unaff_r5 & 0xffff | 0x1280000) + 0x193942);
  if (*pcVar5 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar3;
    uVar3 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar3;
    *pcVar5 = '\x01';
  }
  *(undefined1 *)(iVar4 + 0x10) = 1;
  *(undefined1 *)(iVar4 + 0x11) = 1;
  puVar2 = PTR_DAT_0127e320;
  *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x28) = 0x3dcccccd;
  *(undefined4 *)(iVar4 + 0x2c) = 0x41200000;
  *(undefined4 *)(iVar4 + 0x38) = 0x40400000;
  *(undefined4 *)(iVar4 + 0x40) = 4;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  puVar1 = PTR_DAT_0127e2f0;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127e2f0);
  *(undefined4 *)(iVar4 + 0x4c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x50) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



// void LookAtCameraScript__Update (LookAtCameraScript_o* __this, const MethodInfo* method);
// RVA 0x18f8d0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void LookAtCameraScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r5;
  char *pcVar5;
  char cVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x14))
                         ,2,0x20);
  if ((float)uVar7 < fRam00193920) {
    return;
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar7 = UnityEngine.Component::get_transform(param_1,0);
  cVar6 = '\0';
  if ((int)uVar7 != 0) {
    UnityEngine.Transform::LookAt((int)uVar7,*(undefined4 *)(param_1 + 0x10),0,0x3f800000);
    return;
  }
  iVar4 = func_0x00e899f0(0,(int)((ulonglong)uVar7 >> 0x20));
  if (cVar6 != '\0') {
    return;
  }
  pcVar5 = (char *)((unaff_r5 & 0xffff | 0x1280000) + 0x193942);
  if (*pcVar5 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar3;
    uVar3 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar3;
    *pcVar5 = '\x01';
  }
  *(undefined1 *)(iVar4 + 0x10) = 1;
  *(undefined1 *)(iVar4 + 0x11) = 1;
  puVar2 = PTR_DAT_0127e320;
  *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x28) = 0x3dcccccd;
  *(undefined4 *)(iVar4 + 0x2c) = 0x41200000;
  *(undefined4 *)(iVar4 + 0x38) = 0x40400000;
  *(undefined4 *)(iVar4 + 0x40) = 4;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  puVar1 = PTR_DAT_0127e2f0;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127e2f0);
  *(undefined4 *)(iVar4 + 0x4c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x50) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



