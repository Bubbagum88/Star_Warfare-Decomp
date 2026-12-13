// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlayMusic (AudioManager_o* __this, System_String_o* name, float factor, const MethodInfo* method);
// RVA 0x3f8fbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlayMusic(AudioManager *__this,System_String *name,float factor,void *method)

{
  uRam00000000 = (char)name;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
