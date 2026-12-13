// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UINumeric__GetOriginalSize (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x416628

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UINumeric::GetOriginalSize(UINumeric *__this,void *method)

{
  byte bVar1;
  UnityEngine_Vector2 UVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  int in_r12;
  int unaff_lr;
  int unaff_pc;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr15;
  float in_s0;
  float in_s1;
  undefined1 uStack000000b0;
  undefined1 auStack_1c [20];
  
  puVar3 = GetOriginalSize;
  if (in_ZR == '\0') {
    *GetOriginalSize = unaff_r5;
    puVar3[1] = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *GetOriginalSize = method;
  coprocessor_store(0xf,in_cr15,&uStack000000b0);
  if (in_ZR != '\0') {
    *puVar3 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)(unaff_r7 + (int)puVar3) = puVar3;
  if (unaff_r7 != 0) {
    coprocessor_load(0,in_cr0,auStack_1c);
    bVar1 = *(byte *)(in_r3 + unaff_r6);
    *(short *)((uint)bVar1 * 2) = (short)method;
    iVar4 = unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar4 >> 0x20) = in_r3;
    *(short *)(in_r3 + (uint)bVar1) = (short)(iVar4 >> 0x1f);
    UVar2.y = in_s1;
    UVar2.x = in_s0;
    return UVar2;
  }
  iVar4 = in_r12 << 4;
  if (iVar4 < 0) {
    *(int *)iVar4 = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
