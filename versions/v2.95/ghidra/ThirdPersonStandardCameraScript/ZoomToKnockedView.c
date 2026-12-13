// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__ZoomToKnockedView (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x65c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToKnockedView
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Camera *__this_00;
  void *method_00;
  int iVar4;
  void *method_01;
  float extraout_r0;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Component *__this_01;
  UnityEngine_Shader *pUVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float t;
  undefined8 uVar8;
  
  if (cRam0141c498 == '\0') {
    uVar2 = func_0x00e8e7f8(deltaTime,0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c498 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this_00 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    fVar7 = extraout_s2;
    uVar2 = extraout_s1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      fVar7 = extraout_s2_00;
      uVar2 = extraout_s1_00;
    }
    uVar8 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x48)),0,0,0,0x20);
    uVar8 = FloatVectorMult(uVar8,CONCAT44(method,method),2,0x20);
    fVar7 = UnityEngine.Mathf::Lerp
                      ((void *)0x0,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),fVar7,method_00);
    if (pUVar3 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar3,fVar7,method_01);
      uVar8 = FixedToFP(CONCAT44(extraout_s1_01,
                                 *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,0x20
                       );
      uVar8 = FloatVectorMult(uVar8,CONCAT44(method,method),2,0x20);
      UnityEngine.Mathf::Lerp
                ((void *)0x0,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),t,
                 (void *)__this->cameraDistance);
      __this->cameraDistance = extraout_r0;
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  pUVar3 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar3 != (UnityEngine_Camera *)0x0) {
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    *(UnityEngine_Transform **)(iVar4 + 0xd4) = pUVar5;
    return;
  }
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar2;
    cRam0141c49c = '\x01';
  }
  pUVar6 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  __this_01[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar6;
  pUVar6 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  __this_01[0xb].monitor = pUVar6;
  pUVar6 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  __this_01[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar6;
  pUVar3 = UnityEngine.Component::get_camera(__this_01,(void *)0x0);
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
