// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__ZoomIn (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x65668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomIn
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Camera *__this_00;
  UnityEngine_Camera *__this_01;
  void *method_00;
  int iVar3;
  void *method_01;
  float extraout_r0;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar4 [12];
  undefined8 extraout_var_01;
  undefined1 auVar5 [12];
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar6;
  undefined1 auVar7 [12];
  UnityEngine_Vector3 from;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  float t;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined8 uStack_48;
  float fStack_40;
  undefined1 auStack_3c [12];
  
  if (cRam0141c488 == '\0') {
    uVar2 = func_0x00e8e7f8(deltaTime,0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c488 = '\x01';
  }
  __this_00 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this_01 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(__this_01,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    iVar3 = *(int *)PTR_DAT_0127cb44;
    uVar10 = extraout_var;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar10 = extraout_var_00;
    }
    uVar8 = CONCAT44(method,method);
    auVar4._0_4_ = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x48);
    auVar4._4_8_ = uVar10;
    uVar9 = FixedToFP(auVar4._0_8_,0,0,0,0x20);
    uVar9 = FloatVectorMult(uVar9,uVar8,2,0x20);
    value = UnityEngine.Mathf::Lerp
                      ((void *)0x0,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),
                       (float)((ulonglong)uVar10 >> 0x20),method_00);
    if (__this_00 != (UnityEngine_Camera *)0x0) {
      uVar10 = extraout_var_01;
      UnityEngine.Camera::set_fov(__this_00,value,method_01);
      auVar5._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      auVar5._4_8_ = uVar10;
      uVar9 = FixedToFP(auVar5._0_8_,0,0,0,0x20);
      uVar9 = FloatVectorMult(uVar9,uVar8,2,0x20);
      UVar6.x = UnityEngine.Mathf::Lerp
                          ((void *)0x0,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),
                           (float)((ulonglong)uVar10 >> 0x20),(void *)__this->cameraDistance);
      UVar6.y = (float)(int)extraout_var_02;
      UVar6.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      __this->cameraDistance = extraout_r0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar6 = UnityEngine.Vector3::op_Addition(auStack_3c,UVar6,b,(void *)0x0);
      auVar7._4_8_ = UVar6._4_8_;
      auVar7._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      uVar10 = FixedToFP(auVar7._0_8_,0,0,0,0x20);
      from.z = UVar6.z;
      from._0_8_ = FloatVectorMult(uVar10,uVar8,2,0x20);
      to.y = (float)b.y;
      to.x = (float)extraout_s3_00;
      to.z = b.z;
      UnityEngine.Vector3::Lerp(&uStack_48,from,to,t,(void *)0x0);
      (__this->pivotPosition).z = fStack_40;
      (__this->pivotPosition).x = (float)(undefined4)uStack_48;
      (__this->pivotPosition).y = (float)uStack_48._4_4_;
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar3 = (int)uVar10;
  *(int *)(iVar3 + 0x44) = (int)((ulonglong)uVar10 >> 0x20);
  *(undefined4 *)(iVar3 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar3 + 0x4c) = extraout_r3;
  return;
}
