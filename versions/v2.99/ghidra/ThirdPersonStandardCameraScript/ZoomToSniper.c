// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__ZoomToSniper (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x187568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToSniper
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  UISprite *__this_00;
  UISprite *__this_01;
  void *method_00;
  void *method_01;
  float extraout_r0;
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined8 extraout_var;
  undefined1 auVar4 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  float t;
  float fVar7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e722ed == '\0') {
    func_0x00b9583c(deltaTime,0x2975);
    cRam00e722ed = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e681e8);
  __this_01 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e681e8);
  if (__this_01 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_fov((UnityEngine_Camera *)__this_01,(void *)0x0);
  fVar7 = __this->CAMERA_AIM_FOV;
  fVar3 = extraout_s1;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar3 = extraout_s1_00;
  }
  uVar1 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x48);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar3 = extraout_s1_01;
  }
  fVar2 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  auVar4._0_4_ = UnityEngine.Mathf::Lerp
                           ((void *)0x0,fVar2 * (float)method,fVar3,fVar7 * 0.6,method_00);
  auVar4._4_8_ = extraout_var;
  if (__this_00 == (UISprite *)0x0) {
    auVar4._0_4_ = (float)func_0x00bbf674();
    auVar4._4_8_ = extraout_var_00;
  }
  UnityEngine.Camera::set_fov((UnityEngine_Camera *)__this_00,auVar4._0_4_,method_01);
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x48),
                                     (byte)(in_fpscr >> 0x16) & 3);
  UnityEngine.Mathf::Lerp
            ((void *)0x0,fVar3 * (float)method,auVar4._4_4_,__this->cameraDistanceWhenAimed * 0.05,
             (void *)__this->cameraDistance);
  __this->cameraDistance = extraout_r0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  UVar5.x = (float)func_0x00ae7d38(&uStack_48,0x3f19999a,0x3fd70a3d,0,0);
  UVar5.y = (float)(int)extraout_var_01;
  UVar5.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  uVar1 = extraout_s3;
  uVar6 = extraout_s4;
  fVar3 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar5.x = (float)func_0x00ba83b8();
    UVar5.y = (float)(int)extraout_var_02;
    UVar5.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar1 = extraout_s3_00;
    uVar6 = extraout_s4_00;
    fVar3 = extraout_s5_00;
  }
  b.y = (float)uVar6;
  b.x = (float)uVar1;
  b.z = fVar3;
  UVar5 = UnityEngine.Vector3::op_Addition(auStack_54,UVar5,b,(void *)0x0);
  a._4_8_ = UVar5._4_8_;
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x48),
                                     (byte)(in_fpscr >> 0x16) & 3);
  a.x = fVar3 * (float)method;
  b_00.y = (float)b.y;
  b_00.x = (float)extraout_s3_01;
  b_00.z = b.z;
  UnityEngine.Vector3::Lerp(&fStack_60,a,b_00,t,(void *)0x0);
  (__this->pivotPosition).x = fStack_60;
  (__this->pivotPosition).y = fStack_5c;
  (__this->pivotPosition).z = fStack_58;
  return;
}
