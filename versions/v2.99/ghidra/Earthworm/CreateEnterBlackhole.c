// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__CreateEnterBlackhole (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36aad8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CreateEnterBlackhole(Earthworm *__this,void *method)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined1 uStack00000098;
  
  puVar1 = (undefined4 *)(unaff_r4 >> 1);
  *puVar1 = __this;
  puVar1[1] = unaff_r4;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
  puVar1[4] = 0xe5901060;
  puVar1[5] = unaff_r4;
  puVar1[6] = unaff_r6;
  puVar1[7] = 0xe5901060;
  *(undefined1 **)((int)&uStack00000098 * 2) = &uStack00000098;
  coprocessor_function(0,1,1,in_cr3,in_cr8,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
