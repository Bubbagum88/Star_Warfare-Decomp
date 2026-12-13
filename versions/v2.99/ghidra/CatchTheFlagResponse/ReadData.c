// CatchTheFlagResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CatchTheFlagResponse__ReadData (CatchTheFlagResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2559e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::ReadData(CatchTheFlagResponse *__this,void *data,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = uRame59010e4;
  *puRame59010d8 = uRame59010e0;
  iVar2 = (int)__this >> ((uVar1 & 0x3f) << 2);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)(*(int *)(*(int *)(*(ushort *)((int)method + 0x20) + 0xc) * 4 + 4) * 4);
    *(undefined4 *)puVar3[1] = *puVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
