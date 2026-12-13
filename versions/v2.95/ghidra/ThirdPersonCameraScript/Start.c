// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonCameraScript__Start (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Start(ThirdPersonCameraScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Shader *pUVar2;
  
  if (cRam0141c478 == '\0') {
    uVar1 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar1;
    uVar1 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar1;
    cRam0141c478 = '\x01';
  }
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  __this->solidShader = pUVar2;
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  __this->transparentShader = pUVar2;
  return;
}
