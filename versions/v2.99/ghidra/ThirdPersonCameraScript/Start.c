// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonCameraScript__Start (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186484

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Start(ThirdPersonCameraScript *__this,void *method)

{
  UnityEngine_Shader *pUVar1;
  
  if (cRam00e722e7 == '\0') {
    func_0x00b9583c(0x296b);
    cRam00e722e7 = '\x01';
  }
  pUVar1 = UnityEngine.Shader::Find((void *)0x0,_DAT_00e71d18,(void *)0x0);
  __this->solidShader = pUVar1;
  pUVar1 = UnityEngine.Shader::Find((void *)0x0,_DAT_00e71d1c,(void *)0x0);
  __this->transparentShader = pUVar1;
  return;
}
