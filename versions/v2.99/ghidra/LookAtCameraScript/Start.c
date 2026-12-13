// LookAtCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LookAtCameraScript__Start (LookAtCameraScript_o* __this, const MethodInfo* method);
// RVA 0x2136b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtCameraScript::Start(LookAtCameraScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Camera *pUVar2;
  UnityEngine_Transform *pUVar3;
  
  if (cRam00e725b0 == '\0') {
    func_0x00b9583c(0x19d4);
    cRam00e725b0 = '\x01';
  }
  pUVar2 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar2 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (pUVar2 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar2,(void *)0x0);
  __this->cameraTransform = pUVar3;
  return;
}
