// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_AudioClip_o* AudioManager__LoadSound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x5f918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip *
AudioManager::LoadSound(AudioManager *__this,System_String *name,void *method)

{
  undefined4 uVar1;
  System_Type *systemTypeInstance;
  UnityEngine_AudioClip *pUVar2;
  UnityEngine_AudioClip *pUVar3;
  
  if (cRam0141c3fc == '\0') {
    uVar1 = func_0x00e8e844(0xcf);
    *(undefined4 *)PTR_DAT_0127c99c = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcf);
    *(undefined4 *)PTR_DAT_0127c9a0 = uVar1;
    cRam0141c3fc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  systemTypeInstance =
       System.Type::GetTypeFromHandle
                 ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c99c,(void *)0x0);
  pUVar2 = (UnityEngine_AudioClip *)
           UnityEngine.Resources::Load((void *)0x0,name,systemTypeInstance,(void *)0x0);
  pUVar3 = (UnityEngine_AudioClip *)0x0;
  if ((pUVar2 != (UnityEngine_AudioClip *)0x0) && (pUVar2->klass == *(void **)PTR_DAT_0127c9a0)) {
    pUVar3 = pUVar2;
  }
  return pUVar3;
}
