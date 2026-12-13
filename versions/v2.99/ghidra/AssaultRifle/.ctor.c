// AssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssaultRifle___ctor (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3eef84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::_ctor(AssaultRifle *__this,void *method)

{
  uint in_r2;
  int unaff_r5;
  undefined1 *puVar2;
  undefined1 *puVar1;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 auStack_18 [12];
  
  puVar1 = auStack_18;
  do {
    puVar2 = puVar1 + -0x40;
    puVar1 = puVar1 + -0x40;
    coprocessor_store(0,in_cr13,puVar2);
    coprocessor_storelong(0xb,in_cr14,in_r2 + 0x3ec);
    in_r2 = (uint)*(ushort *)(unaff_r5 + 0x18);
  } while( true );
}
