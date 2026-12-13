// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonCameraScript__Awake (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Awake(ThirdPersonCameraScript *__this,void *method)

{
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar1;
  int iVar2;
  undefined4 uVar3;
  UnityEngine_Shader *pUVar4;
  
  __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_00 != (UnityEngine_Camera *)0x0) {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
    __this->cameraTransform = pUVar1;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141c478 == '\0') {
    uVar3 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar3;
    uVar3 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar3;
    cRam0141c478 = '\x01';
  }
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  *(UnityEngine_Shader **)(iVar2 + 0x94) = pUVar4;
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  *(UnityEngine_Shader **)(iVar2 + 0x90) = pUVar4;
  return;
}
