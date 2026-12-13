// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Earthworm__NearGround (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x367098

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::NearGround(Earthworm *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(short *)(unaff_r5 + (unaff_r6 >> 2)) = (short)(unaff_r5 << 2);
  uRam00000000 = 0;
  *(undefined2 *)((unaff_r6 >> 2) + 0x28) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
