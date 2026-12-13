// SatanMachineGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineGift__OnLoot (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x1c63e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGift::OnLoot(SatanMachineGift *__this,void *method)

{
  int in_r2;
  uint in_fpscr;
  undefined4 in_cr8;
  undefined4 in_s6;
  
  VectorSignedToFloat(in_s6,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr8);
  *(undefined2 *)(in_r2 >> 0x20) = 0xd038;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
