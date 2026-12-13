// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x509fe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_r7;
  int unaff_r9;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float in_s0;
  float in_s2;
  float in_s6;
  float unaff_s17;
  float unaff_s21;
  float unaff_s30;
  float unaff_s31;
  int iStack00000010;
  int in_stack_00000254;
  undefined4 in_stack_000002f4;
  
  *(void **)((int)method + (int)__this) = __this;
  iStack00000010 = unaff_r9 + -0x1e5ffffc;
  VectorSignedToFloat((int)(unaff_s30 * in_s2),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,7,in_cr4,in_cr8,in_cr12);
  puVar3 = (undefined4 *)coprocessor_movefromRt(0,7,1,in_cr8,in_cr0);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr8);
  func_0x009196c8((*(float *)(unaff_r7 + 0xa4) - in_s6 * (unaff_s31 + unaff_s21)) -
                  (unaff_s17 - (float)(int)-(unaff_s31 * in_s0)),uVar1,method,in_stack_000002f4);
  uVar2 = puVar3[1];
  *(undefined4 *)((int)(puVar3 + 5) + in_stack_00000254) = *puVar3;
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr8);
  coprocessor_store(4,in_cr4,((uint)(puVar3 + 5) ^ uVar2) + 0xcc);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
