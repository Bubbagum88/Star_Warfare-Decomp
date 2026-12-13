// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__SetActiveSelf (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x2e81f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActiveSelf(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74e08 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(go,state);
  return;
}
