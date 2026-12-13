// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__SuperRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x367e74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::SuperRush(Earthworm *__this,void *method)

{
  code *pcVar1;
  
  software_bkpt(4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xdc,0x3783b0);
  (*pcVar1)();
}
