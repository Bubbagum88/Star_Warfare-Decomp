// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm__OnAttack (Worm_o* __this, const MethodInfo* method);
// RVA 0xb315a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnAttack(Worm *__this,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r2;
  int extraout_r3;
  uint extraout_r12;
  uint extraout_r12_00;
  uint uVar4;
  char cVar5;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_function2(0,2,1,in_cr0,in_cr4,in_cr15);
  iVar1 = (int)method + ((uint)((in_r2 >> 7 & 1U) != 0) << 0x1f | (uint)(in_r2 >> 8) >> 1);
  cVar5 = SBORROW4(iVar1,iVar1);
  iVar1 = func_0x008c2670(0);
  iVar3 = iVar1 >> 0x20;
  iVar2 = extraout_r3 >> 0x20;
  uVar4 = extraout_r12;
  do {
    iVar3 = func_0x00808958(iVar2,iVar3 + (uVar4 >> 2 | uVar4 << 0x1e));
    uVar4 = extraout_r12_00;
    while (iVar1 < 0) {
      do {
      } while (cVar5 != '\0');
      cVar5 = SBORROW4(iVar3,iVar3 << 0x1a);
      coprocessor_loadlong(0,in_cr0,uVar4);
      uVar4 = uVar4 - 0xbc;
    }
    iVar2 = (iVar3 << 0x1a) >> 1;
  } while( true );
}
