// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__StartRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36a9ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StartRush(Earthworm *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int in_r2;
  int in_r3;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr15;
  undefined1 auStack_10 [8];
  
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar3 = coprocessor_movefromRt(1,7,6,in_cr1,in_cr15);
  if ((int)uVar2 < 0 != ((uVar2 >> 0x1c & 1) != 0)) {
    *(undefined2 *)(iVar3 + in_r3) = 0x12af;
  }
  iVar3 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr3);
  uVar1 = *(ushort *)(iVar3 * 2);
  *(undefined4 *)(in_r2 + 4) = 0xeb2112af;
  if (unaff_r6 << 2 < 0 != SCARRY4((int)auStack_10,(uint)uVar1)) {
    *(undefined2 *)(unaff_r7 + in_r2) = 0x8957;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
