// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UICamera__CompareFunc (Il2CppObject* __this, UICamera_o* a, UICamera_o* b, const MethodInfo* method);
// RVA 0x1acc9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::CompareFunc(void *__this,UICamera *a,UICamera *b,void *method)

{
  UnityEngine_Camera *pUVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UICamera *extraout_r1;
  UICamera *method_00;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *pvVar2;
  int iVar3;
  
  method_00 = a;
  if (a == (UICamera *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1;
  }
  pUVar1 = get_cachedCamera(a,method_00);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_depth(pUVar1,(void *)0x0);
  pvVar2 = extraout_r1_00;
  if (b == (UICamera *)0x0) {
    func_0x00bbf674();
    pvVar2 = extraout_r1_01;
  }
  pUVar1 = get_cachedCamera(b,pvVar2);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_depth(pUVar1,(void *)0x0);
  if (extraout_r0 < extraout_r0_00) {
    return 1;
  }
  pvVar2 = extraout_r1_02;
  if (a == (UICamera *)0x0) {
    func_0x00bbf674();
    pvVar2 = extraout_r1_03;
  }
  pUVar1 = get_cachedCamera(a,pvVar2);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_depth(pUVar1,(void *)0x0);
  pvVar2 = extraout_r1_04;
  if (b == (UICamera *)0x0) {
    func_0x00bbf674();
    pvVar2 = extraout_r1_05;
  }
  pUVar1 = get_cachedCamera(b,pvVar2);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = 0;
  UnityEngine.Camera::get_depth(pUVar1,(void *)0x0);
  if (extraout_r0_02 < extraout_r0_01) {
    iVar3 = -1;
  }
  return iVar3;
}
