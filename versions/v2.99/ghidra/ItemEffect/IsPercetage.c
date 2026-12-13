// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ItemEffect__IsPercetage (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x1fa6c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Removing unreachable block (ram,0x0020a1ba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemEffect::IsPercetage(ItemEffect *__this,int type,void *method)

{
  if ((int)method << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *(undefined2 *)&__this[2].monitor = 0;
  } while( true );
}
