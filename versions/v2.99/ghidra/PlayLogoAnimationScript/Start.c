// PlayLogoAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayLogoAnimationScript__Start (PlayLogoAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x31b4e4

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayLogoAnimationScript::Start(PlayLogoAnimationScript *__this,void *method)

{
  void *in_stack_fffffff4;
  
  if (cRam00e72a56 == '\0') {
    func_0x00b9583c(0x1f92);
    cRam00e72a56 = '\x01';
  }
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,_DAT_00e71100,-1,false,true,in_stack_fffffff4);
  return;
}
