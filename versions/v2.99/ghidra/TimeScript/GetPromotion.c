// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeScript__GetPromotion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b7d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::GetPromotion(TimeScript *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x19b7d6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    if (unaff_r6 < 0) break;
    method = (void *)(unaff_r5 << 4);
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
  if (in_OV == '\0') {
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x19b71e;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x20) = in_r3;
    func_0x0059cf60(0xe3a01000,(int)method << 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
