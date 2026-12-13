// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__ZoomToRPG (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1872e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToRPG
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
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar4;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  float t;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_44 [12];
  
  if (cRam00e722ec == '\0') {
    func_0x00b9583c(deltaTime,0x2974);
    cRam00e722ec = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e681e8);
  __this_01 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e681e8);
  if (__this_01 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_fov((UnityEngine_Camera *)__this_01,(void *)0x0);
  uVar4 = extraout_var;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar4 = extraout_var_00;
  }
  uVar1 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x48);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar4 = extraout_var_01;
  }
  fVar2 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = UnityEngine.Mathf::Lerp
                    ((void *)0x0,fVar2 * (float)method,(float)uVar4,
                     (float)((ulonglong)uVar4 >> 0x20),method_00);
  uVar4 = extraout_var_02;
  if (__this_00 == (UISprite *)0x0) {
    fVar2 = (float)func_0x00bbf674();
    uVar4 = extraout_var_03;
  }
  UnityEngine.Camera::set_fov((UnityEngine_Camera *)__this_00,fVar2,method_01);
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x48),
                                     (byte)(in_fpscr >> 0x16) & 3);
  UVar3.x = UnityEngine.Mathf::Lerp
                      ((void *)0x0,fVar2 * (float)method,(float)uVar4,
                       (float)((ulonglong)uVar4 >> 0x20),(void *)__this->cameraDistance);
  UVar3.y = (float)(int)extraout_var_04;
  UVar3.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  __this->cameraDistance = extraout_r0;
  uVar1 = extraout_s3;
  uVar5 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var_05;
    UVar3.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    uVar1 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  b.y = (float)uVar5;
  b.x = (float)uVar1;
  b.z = fVar2;
  UVar3 = UnityEngine.Vector3::op_Addition(auStack_44,UVar3,b,(void *)0x0);
  a._4_8_ = UVar3._4_8_;
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x48),
                                     (byte)(in_fpscr >> 0x16) & 3);
  a.x = fVar2 * (float)method;
  b_00.y = (float)b.y;
  b_00.x = (float)extraout_s3_01;
  b_00.z = b.z;
  UnityEngine.Vector3::Lerp(&fStack_50,a,b_00,t,(void *)0x0);
  (__this->pivotPosition).x = fStack_50;
  (__this->pivotPosition).y = fStack_4c;
  (__this->pivotPosition).z = fStack_48;
  return;
}
