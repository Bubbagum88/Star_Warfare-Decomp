// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__Start (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x187c94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Start(ThirdPersonStandardCameraScript *__this,void *method)

{
  UnityEngine_Shader *pUVar1;
  UISprite *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (cRam00e722f0 == '\0') {
    func_0x00b9583c(0x296f);
    cRam00e722f0 = '\x01';
  }
  pUVar1 = UnityEngine.Shader::Find((void *)0x0,_DAT_00e71d18,(void *)0x0);
  __this->solidShader = pUVar1;
  pUVar1 = UnityEngine.Shader::Find((void *)0x0,_DAT_00e71d1c,(void *)0x0);
  __this->transparentShader = pUVar1;
  pUVar1 = UnityEngine.Shader::Find((void *)0x0,_DAT_00e71d28,(void *)0x0);
  __this->transparentLightmapShader = pUVar1;
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74c9c == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c45650);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c45650);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74c9c = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0091aaf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c9c)(pUVar2,0x461c4000);
  return;
}
