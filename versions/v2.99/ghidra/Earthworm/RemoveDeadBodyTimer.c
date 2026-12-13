// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Earthworm__RemoveDeadBodyTimer (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x365988

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::RemoveDeadBodyTimer(Earthworm *__this,void *method)

{
  *(Earthworm **)((int)method + (int)__this) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
