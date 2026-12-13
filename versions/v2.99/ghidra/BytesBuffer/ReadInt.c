// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BytesBuffer__ReadInt (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x253fe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BytesBuffer::ReadInt(BytesBuffer *__this,void *method)

{
  uint *in_r2;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char in_OV;
  bool bVar5;
  int in_stack_00000350;
  
  uVar2 = *(undefined4 *)(in_stack_00000350 + 8);
  if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(*(int *)(in_stack_00000350 + 0xc) * 4 + 0x74) = *(int *)(in_stack_00000350 + 0xc) << 2;
  uVar3 = *in_r2;
  *(void **)method = method;
  *(uint **)((int)method + 4) = in_r2 + 1;
  *(uint *)((int)method + 8) = uVar3 << 2;
  *(undefined4 *)((int)method + 0xc) = uVar2;
  software_hlt(8);
  bVar5 = false;
  while( true ) {
    piVar1 = (int *)(uVar3 * 4);
    iVar4 = piVar1[3];
    if (iVar4 << 2 != 0 && iVar4 << 2 < 0 == bVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (iVar4 << 2 != 0 && iVar4 << 2 < 0 == bVar5) break;
    bVar5 = SCARRY4(iVar4 + 0x68,0x5c);
    uVar3 = iVar4 + 0xc4;
    if ((uVar3 & 0x3fffffff) != 0) {
      *(uint *)(*piVar1 + ((int)(uVar3 * 4) >> 1)) = uVar3 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
