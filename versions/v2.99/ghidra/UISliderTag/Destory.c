// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__Destory (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50fbc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Destory(UISliderTag *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar3;
  undefined4 in_cr0;
  int aiStack_38 [4];
  undefined1 auStack_28 [24];
  
  puVar1 = (undefined4 *)((uint)((int)__this >> 0x20) >> 8);
  *puVar1 = unaff_r5;
  *(undefined4 *)method = unaff_r5;
  *(undefined4 *)((int)method + 4) = 0xed9fba93;
  *(char *)puVar1 = (char)unaff_r5;
  if (puVar1 == (undefined4 *)0x0) {
    uRam00000000 = unaff_r6;
    uRamed9fba93 = unaff_r4;
    uRamed9fba97 = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,unaff_r4);
  uVar2 = 0xe3a01001;
  puVar3 = auStack_28;
  do {
    *(undefined4 *)(puVar3 + -4) = 0x5215aa;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(int *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = uVar2;
    puVar3 = puVar3 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    uVar2 = 0x77;
  } while( true );
}
