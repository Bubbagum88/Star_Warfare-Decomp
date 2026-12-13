// SpringPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpringPosition__Update (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x10afc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::Update(SpringPosition *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  uVar1 = *(ushort *)((int)&__this->mTimeDelta + 2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr5);
  uVar2 = (uint)uVar1 << 0x18 | (uint)(uVar1 >> 8) << 0x10;
  *(uint *)(uVar2 + (int)method) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
