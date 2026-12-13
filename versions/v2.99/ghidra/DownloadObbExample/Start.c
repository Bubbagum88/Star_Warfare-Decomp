// DownloadObbExample - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DownloadObbExample__Start (DownloadObbExample_o* __this, const MethodInfo* method);
// RVA 0x358824

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DownloadObbExample::Start(DownloadObbExample *__this,void *method)

{
  void *in_stack_fffffff4;
  
  if (cRam00e72afe == '\0') {
    func_0x00b9583c(0xdff);
    cRam00e72afe = '\x01';
  }
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,_DAT_00e71100,-1,false,true,in_stack_fffffff4);
  return;
}
