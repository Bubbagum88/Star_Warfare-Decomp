// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__SetActiveSelf (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x36804

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActiveSelf(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  UnityEngine_GameObject *extraout_r1;
  uint uVar1;
  uint extraout_r2;
  
  uVar1 = (uint)state;
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0(__this);
    go = extraout_r1;
    uVar1 = extraout_r2;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(go,uVar1);
  return;
}
