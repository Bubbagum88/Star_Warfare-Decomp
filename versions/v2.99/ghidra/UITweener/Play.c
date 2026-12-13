// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweener__Play (UITweener_o* __this, bool forward, const MethodInfo* method);
// RVA 0x5272c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Play(UITweener *__this,bool forward,void *method)

{
  int *in_r3;
  int unaff_r6;
  int unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined8 in_d3;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr1,in_cr1,in_cr1);
  *(short *)(unaff_pc + -0x1e5fc000) = (short)unaff_pc;
  *in_r3 = (uint)forward << 0xb;
  in_r3[1] = (uint)forward;
  in_r3[2] = -0x1e5fc000;
  in_r3[3] = unaff_r6;
  in_r3[4] = unaff_r7;
  coprocessor_movefromRt(10,5,0,in_cr0,in_cr6);
  coprocessor_store(0,in_cr0,0xe1a04010);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
