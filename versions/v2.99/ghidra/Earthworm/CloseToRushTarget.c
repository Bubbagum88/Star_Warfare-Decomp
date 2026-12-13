// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Earthworm__CloseToRushTarget (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36725c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::CloseToRushTarget(Earthworm *__this,void *method)

{
  int in_r2;
  undefined2 unaff_r7;
  
  *(Earthworm **)(in_r2 + 4) = __this;
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
  *(undefined2 *)(in_r2 + 0x28) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
