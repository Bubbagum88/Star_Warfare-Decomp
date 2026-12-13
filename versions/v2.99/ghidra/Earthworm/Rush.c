// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__Rush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x367d08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Rush(Earthworm *__this,void *method)

{
  int iVar1;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(undefined2 *)(unaff_r5 + (unaff_r6 >> 2)) = unaff_r4;
  iVar1 = (int)&__this->gameWorld >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
  *(undefined2 *)((unaff_r6 >> 2) + 0x28) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
