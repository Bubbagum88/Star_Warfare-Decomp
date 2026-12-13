// InvStat - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t InvStat__CompareArmor (Il2CppObject* __this, InvStat_o* a, InvStat_o* b, const MethodInfo* method);
// RVA 0x1f8a80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int InvStat::CompareArmor(void *__this,InvStat *a,InvStat *b,void *method)

{
  *(ushort *)&b->klass = (ushort)__this & 0x8800;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
