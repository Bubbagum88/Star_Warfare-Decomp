// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_AudioClip_o* AudioManager__LoadSound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3f8bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip *
AudioManager::LoadSound(AudioManager *__this,System_String *name,void *method)

{
  System_RuntimeTypeHandle handle;
  System_Type *systemTypeInstance;
  UnityEngine_AudioClip *pUVar1;
  UnityEngine_AudioClip *pUVar2;
  
  if (cRam00e72d1c == '\0') {
    func_0x00b9583c(0x5d9);
    cRam00e72d1c = '\x01';
  }
  handle.value = _DAT_00e63354;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  systemTypeInstance = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  pUVar1 = (UnityEngine_AudioClip *)
           UnityEngine.Resources::Load((void *)0x0,name,systemTypeInstance,(void *)0x0);
  pUVar2 = (UnityEngine_AudioClip *)0x0;
  if (pUVar1 != (UnityEngine_AudioClip *)0x0) {
    if (pUVar1->klass != _DAT_00e65098) {
      pUVar1 = (UnityEngine_AudioClip *)0x0;
    }
    pUVar2 = pUVar1;
  }
  return pUVar2;
}
