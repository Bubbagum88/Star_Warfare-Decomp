// PlayerState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerState___ctor (PlayerState_o* __this, const MethodInfo* method);
// RVA 0x30dae8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerState::_ctor(PlayerState *__this,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r6;
  int unaff_pc;
  uint uVar3;
  
  iVar2 = *(int *)(unaff_r4 + 8);
  uVar3 = unaff_r4 + 0xc;
  do {
    *(short *)(uVar3 + 0xe) = (short)uVar3;
    uVar3 = (uint)*(byte *)(iVar2 + 0x1f);
    iVar1 = unaff_r6 << 2;
    if (iVar1 != 0 && iVar1 < 0 == SCARRY4(unaff_pc,unaff_pc << 0x18)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while ((unaff_r6 & 0x3fffffff) == 0);
                    /* WARNING: Could not recover jumptable at 0x0031f570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(iVar1 >> 0xf))((code *)(iVar1 >> 0xf),iVar1,unaff_r6 << 2);
  return;
}



