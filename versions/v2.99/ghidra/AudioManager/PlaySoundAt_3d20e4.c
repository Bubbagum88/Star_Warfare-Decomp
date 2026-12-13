// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x3d20e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,void *method)

{
  int in_r3;
  
  *(char *)(in_r3 + 0x10) = (char)name;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
