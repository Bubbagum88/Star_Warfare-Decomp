// ArmorVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t ArmorVerify__GetArmorID (ArmorVerify_o* __this, const MethodInfo* method);
// RVA 0x3eef74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte ArmorVerify::GetArmorID(ArmorVerify *__this,void *method)

{
  int iVar1;
  uint in_r2;
  int unaff_r5;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  iVar1 = coprocessor_movefromRt(0,0,6,in_cr0,in_cr12);
  iVar1 = iVar1 * 2;
  do {
    coprocessor_storelong(0xb,in_cr14,in_r2 + 0x3ec);
    in_r2 = (uint)*(ushort *)(iVar1 + 0x18);
    puVar2 = (undefined1 *)((int)register0x00000054 + -0x40);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
    coprocessor_store(0,in_cr13,puVar2);
    iVar1 = unaff_r5;
  } while( true );
}
