// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__Update (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50fe08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051f032) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Update(UISliderTag *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 uVar1;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  int aiStack_38 [4];
  undefined1 auStack_28 [24];
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr1,in_cr5);
  coprocessor_load(0,in_cr0,unaff_r4);
  uVar1 = 0xe3a01001;
  puVar2 = auStack_28;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = uVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    uVar1 = 0x75;
  } while( true );
}
