// LookAtCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LookAtCameraScript___ctor (LookAtCameraScript_o* __this, const MethodInfo* method);
// RVA 0x18f890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtCameraScript::_ctor(LookAtCameraScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void LookAtCameraScript__Start (LookAtCameraScript_o* __this, const MethodInfo* method);
// RVA 0x18f898

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtCameraScript::Start(LookAtCameraScript *__this,void *method)

{
  UnityEngine_Vector3 worldUp;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Component *__this_00;
  undefined4 extraout_r0;
  void *extraout_r0_00;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint unaff_r5;
  char *pcVar10;
  char cVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  
  pUVar5 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar4) {
    return;
  }
  pUVar5 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar5,(void *)0x0);
    __this->cameraTransform = pUVar6;
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s3,__this_00[1].monitor),2,0x20);
  if ((float)uVar1 < 0.02) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00[1].monitor = extraout_r0_00;
  pUVar6 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  cVar11 = '\0';
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    worldUp.y = (float)extraout_s1;
    worldUp.x = (float)extraout_s0;
    worldUp.z = extraout_s2;
    UnityEngine.Transform::LookAt(pUVar6,__this_00[1].klass,worldUp,(void *)0x0);
    return;
  }
  iVar7 = func_0x00e899f0();
  if (cVar11 != '\0') {
    return;
  }
  pcVar10 = (char *)((unaff_r5 & 0xffff | 0x1280000) + 0x193942);
  if (*pcVar10 == '\0') {
    uVar8 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar8;
    uVar8 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar8;
    *pcVar10 = '\x01';
  }
  *(undefined1 *)(iVar7 + 0x10) = 1;
  *(undefined1 *)(iVar7 + 0x11) = 1;
  puVar3 = PTR_DAT_0127e320;
  *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
  *(undefined4 *)(iVar7 + 0x28) = 0x3dcccccd;
  *(undefined4 *)(iVar7 + 0x2c) = 0x41200000;
  *(undefined4 *)(iVar7 + 0x38) = 0x40400000;
  *(undefined4 *)(iVar7 + 0x40) = 4;
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  puVar2 = PTR_DAT_0127e2f0;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)PTR_DAT_0127e2f0);
  *(void **)(iVar7 + 0x4c) = pvVar9;
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)puVar2);
  *(void **)(iVar7 + 0x50) = pvVar9;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar7);
  return;
}



// void LookAtCameraScript__Update (LookAtCameraScript_o* __this, const MethodInfo* method);
// RVA 0x18f8d0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtCameraScript::Update(LookAtCameraScript *__this,void *method)

{
  UnityEngine_Vector3 worldUp;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *__this_00;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint unaff_r5;
  char *pcVar7;
  char cVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s3,__this->lastUpdateTime),2,0x20);
  if ((float)uVar1 < 0.02) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastUpdateTime = extraout_r0_00;
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  cVar8 = '\0';
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    worldUp.y = (float)extraout_s1;
    worldUp.x = (float)extraout_s0;
    worldUp.z = extraout_s2;
    UnityEngine.Transform::LookAt(__this_00,__this->cameraTransform,worldUp,(void *)0x0);
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cVar8 != '\0') {
    return;
  }
  pcVar7 = (char *)((unaff_r5 & 0xffff | 0x1280000) + 0x193942);
  if (*pcVar7 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar5;
    uVar5 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar5;
    *pcVar7 = '\x01';
  }
  *(undefined1 *)(iVar4 + 0x10) = 1;
  *(undefined1 *)(iVar4 + 0x11) = 1;
  puVar3 = PTR_DAT_0127e320;
  *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x28) = 0x3dcccccd;
  *(undefined4 *)(iVar4 + 0x2c) = 0x41200000;
  *(undefined4 *)(iVar4 + 0x38) = 0x40400000;
  *(undefined4 *)(iVar4 + 0x40) = 4;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  puVar2 = PTR_DAT_0127e2f0;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127e2f0);
  *(void **)(iVar4 + 0x4c) = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)puVar2);
  *(void **)(iVar4 + 0x50) = pvVar6;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



