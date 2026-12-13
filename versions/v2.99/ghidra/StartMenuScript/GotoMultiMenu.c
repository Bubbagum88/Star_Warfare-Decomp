// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__GotoMultiMenu (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118dc4

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::GotoMultiMenu(StartMenuScript *__this,void *method)

{
  void *unaff_r10;
  
  if (cRam00e62f55 == '\0') {
    func_0x00b9583c(0x2759);
    cRam00e62f55 = '\x01';
  }
  (**(code **)((int)__this->klass + 0xec))(__this,*(undefined4 *)((int)__this->klass + 0xf0));
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,_DAT_00e70f48,-1,false,true,unaff_r10);
  return;
}
