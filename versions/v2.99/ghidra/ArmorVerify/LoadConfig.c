// ArmorVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ArmorVerify__LoadConfig (ArmorVerify_o* __this, int32_t resID, const MethodInfo* method);
// RVA 0x3ed7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorVerify::LoadConfig(ArmorVerify *__this,int resID,void *method)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char unaff_r4;
  int in_r12;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 auStack_18 [8];
  
  puVar5 = auStack_18;
  uVar1 = unaff_pc + in_r12;
  uVar2 = uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
          uVar1 >> 0x18;
  coprocessor_function(3,1,2,in_cr0,in_cr0,in_cr10);
  uVar2 = uVar2 & uVar2 << 1;
  coprocessor_moveto(10,4,0,method,in_cr0,in_cr0);
  iVar3 = coprocessor_movefromRt(1,0,3,in_cr0,in_cr4);
  *(char *)(iVar3 * 2 + uVar2) = unaff_r4 << 2;
  iVar3 = coprocessor_movefromRt(0,0,6,in_cr0,in_cr12);
  uVar1 = iVar3 * 2;
  do {
    coprocessor_storelong(0xb,in_cr14,(int)method + 0x3ec);
    method = (void *)(uint)*(ushort *)(uVar1 + 0x18);
    puVar4 = puVar5 + -0x40;
    puVar5 = puVar5 + -0x40;
    coprocessor_store(0,in_cr13,puVar4);
    uVar1 = uVar2;
  } while( true );
}
