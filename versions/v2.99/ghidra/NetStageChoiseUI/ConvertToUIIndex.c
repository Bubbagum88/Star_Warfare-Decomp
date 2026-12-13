// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t NetStageChoiseUI__ConvertToUIIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x43acc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte NetStageChoiseUI::ConvertToUIIndex(NetStageChoiseUI *__this,byte curId,void *method)

{
  uint uVar1;
  uint uVar2;
  uint *in_r3;
  int unaff_r5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  double in_d16;
  
  uVar1 = ((uint)method & 0x7fffffff) >> 7;
  uVar2 = *in_r3;
  *(uint *)(uVar1 * 2) = uVar2;
  if (SBORROW4(uVar1,uVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = uVar2 >> 0xc;
  VectorSignedToFloat(SUB84((double)CONCAT44(uVar1,uVar2) - in_d16 * (double)CONCAT44(uVar1,uVar2),0
                           ),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  *(int *)(unaff_r5 + uVar1) = (int)method >> 1;
  *(uint *)((uint)((int)method >> 2) >> 8) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
