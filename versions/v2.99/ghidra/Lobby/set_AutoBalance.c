// Lobby - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Lobby__set_AutoBalance (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1fbddc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_AutoBalance(Lobby *__this,byte value,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  bool bVar2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  bVar2 = (uVar1 >> 0x1e & 1) == 0;
  if (bVar2 && (int)uVar1 < 0 == ((uVar1 >> 0x1c & 1) != 0)) {
    *(void **)((int)method + 0x2c) = method;
  }
  else if ((uVar1 >> 0x1d & 1) == 0 || !bVar2) {
    *(int *)(in_r3 + (uint)*(ushort *)(unaff_r6 + 6)) = unaff_r4 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(void **)((unaff_r4 >> 0x20) + 0x28) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
