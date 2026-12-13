// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__Start (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65d6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Start(ThirdPersonStandardCameraScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Shader *pUVar2;
  UnityEngine_Camera *pUVar3;
  
  if (cRam0141c49c == '\0') {
    uVar1 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar1;
    uVar1 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar1;
    uVar1 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar1;
    cRam0141c49c = '\x01';
  }
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  __this->solidShader = pUVar2;
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  __this->transparentShader = pUVar2;
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  __this->transparentLightmapShader = pUVar2;
  pUVar3 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_Camera *)0x0) {
    pUVar3 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar3,0x461c4000);
  return;
}
