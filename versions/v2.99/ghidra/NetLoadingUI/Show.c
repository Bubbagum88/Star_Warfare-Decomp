// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetLoadingUI__Show (NetLoadingUI_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x438c80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00448286) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Show(NetLoadingUI *__this,int duration,void *method)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  double in_d16;
  
  uVar1 = (uint)method >> 0xc;
  VectorSignedToFloat(SUB84((double)CONCAT44(uVar1,method) - in_d16 * (double)CONCAT44(uVar1,method)
                            ,0),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  pvRamc7404000 = method;
  *(int *)(unaff_r5 + uVar1) = unaff_r4;
  *(uint *)((uint)(unaff_r4 >> 1) >> 8) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
