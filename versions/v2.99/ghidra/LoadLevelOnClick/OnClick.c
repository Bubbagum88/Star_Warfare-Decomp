// LoadLevelOnClick - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LoadLevelOnClick__OnClick (LoadLevelOnClick_o* __this, const MethodInfo* method);
// RVA 0x20a9d8

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadLevelOnClick::OnClick(LoadLevelOnClick *__this,void *method)

{
  bool bVar1;
  void *unaff_r5;
  System_String *value;
  
  if (cRam00e72591 == '\0') {
    func_0x00b9583c(0x19a1);
    cRam00e72591 = '\x01';
  }
  value = __this->levelName;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  if (bVar1) {
    return;
  }
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,__this->levelName,-1,false,true,unaff_r5);
  return;
}
