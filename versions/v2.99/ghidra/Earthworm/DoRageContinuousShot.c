// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__DoRageContinuousShot (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x368d90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DoRageContinuousShot(Earthworm *__this,void *method)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)((int)&__this->enemyObject + 2);
  *(undefined1 **)((int)puVar1 * 2) = puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
