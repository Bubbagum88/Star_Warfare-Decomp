// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__Awake (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65d4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Awake(ThirdPersonStandardCameraScript *__this,void *method)

{
  UnityEngine_Camera *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Component *__this_00;
  undefined4 uVar3;
  UnityEngine_Shader *pUVar4;
  
  pUVar1 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar1 != (UnityEngine_Camera *)0x0) {
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar1,(void *)0x0);
    __this->cameraTransform = pUVar2;
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar3 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar3;
    uVar3 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar3;
    cRam0141c49c = '\x01';
  }
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  __this_00[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  __this_00[0xb].monitor = pUVar4;
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  __this_00[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar4;
  pUVar1 = UnityEngine.Component::get_camera(__this_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar1,0x461c4000);
  return;
}
