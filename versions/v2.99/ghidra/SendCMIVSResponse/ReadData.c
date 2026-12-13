// SendCMIVSResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendCMIVSResponse__ReadData (SendCMIVSResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1cc444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendCMIVSResponse::ReadData(SendCMIVSResponse *__this,void *data,void *method)

{
  int iVar1;
  int unaff_r5;
  uint unaff_r7;
  uint in_r12;
  
  iVar1 = -0x1e5ffffa;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1dc44a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(uint *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = iVar1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    *(char *)method = (char)iVar1;
    iVar1 = unaff_r5 << 0x12;
    in_r12 = unaff_r7 & ((uint)__this >> 0x11 | (int)__this << 0xf);
  } while( true );
}
