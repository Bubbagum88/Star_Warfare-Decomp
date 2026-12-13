// SwLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwLoginRequest___ctor (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17c518

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwLoginRequest::_ctor(SwLoginRequest *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint unaff_r5;
  int unaff_r7;
  
  iVar2 = (int)__this >> 0x20;
  while( true ) {
    iVar3 = (int)unaff_r5 >> 9;
    software_interrupt(0xb0);
    if (((uint)method & 0x20000000) != 0) break;
    unaff_r5 = (uint)*(byte *)((int)method + (uint)*(byte *)(iVar2 + unaff_r5));
    iVar2 = (int)method << 3;
    bVar1 = *(byte *)(iVar3 * 2);
    *(char *)((int)method * 8 + 4) = (char)iVar3;
    *(ushort *)(unaff_r7 + 0x16) = (ushort)bVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
