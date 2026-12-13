// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__ZoomToKnockedView (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x187ab4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToKnockedView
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
  float b;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float t;
  float t_00;
  
  if (cRam00e722ef == '\0') {
    func_0x00b9583c(0x2973);
    cRam00e722ef = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e681e8);
  __this_01 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e681e8);
  if (__this_01 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_fov((UnityEngine_Camera *)__this_01,(void *)0x0);
  fVar3 = extraout_s1;
  t = extraout_s2;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar3 = extraout_s1_00;
    t = extraout_s2_00;
  }
  uVar1 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x48);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar3 = extraout_s1_01;
    t = extraout_s2_01;
  }
  fVar2 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = UnityEngine.Mathf::Lerp((void *)0x0,fVar2 * (float)method,fVar3,t,method_00);
  if (__this_00 == (UISprite *)0x0) {
    fVar3 = (float)func_0x00bbf674();
  }
  UnityEngine.Camera::set_fov((UnityEngine_Camera *)__this_00,fVar3,method_01);
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x48),
                                     (byte)(in_fpscr >> 0x16) & 3);
  UnityEngine.Mathf::Lerp((void *)0x0,fVar3 * (float)method,b,t_00,(void *)__this->cameraDistance);
  __this->cameraDistance = extraout_r0;
  return;
}
