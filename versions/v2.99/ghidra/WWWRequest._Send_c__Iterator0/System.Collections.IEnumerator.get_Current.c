// WWWRequest.<Send>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* WWWRequest__Send_c__Iterator0__System_Collections_IEnumerator_get_Current (WWWRequest__Send_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0xb33570

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WWWRequest.<Send>c__Iterator0::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  int unaff_r5;
  int unaff_r7;
  uint extraout_r12;
  uint uVar1;
  uint in_r12;
  char in_OV;
  undefined4 in_cr0;
  
  if (((uint)method & 0x3ff) == 0) {
    uRam00000000 = 0;
    coprocessor_load(0,in_cr0,unaff_r7 + 0xbc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    uVar1 = in_r12 - 0xbc;
    coprocessor_loadlong(0,in_cr0,in_r12);
    while (-1 < unaff_r5) {
      method = (void *)func_0x00808958(((int)method << 0x1a) >> 1,
                                       (int)method + (uVar1 >> 2 | uVar1 << 0x1e));
      uVar1 = extraout_r12;
    }
    do {
    } while (in_OV != '\0');
    in_OV = SBORROW4((int)method,(int)method << 0x1a);
    in_r12 = uVar1;
  } while( true );
}
