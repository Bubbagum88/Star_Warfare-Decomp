// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__UpdateUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51d82c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateUV(UISpriteX *__this,void *method)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r10;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  uVar3 = coprocessor_movefromRt(0,0,2,in_cr10,in_cr0);
  coprocessor_function(0xd,1,7,in_cr14,in_cr0,in_cr15);
  uVar1 = unaff_r6 + unaff_r4 * 0x400000;
  puVar2 = (undefined4 *)(unaff_r10 + ((uint)__this >> 4) + (uVar1 >> 0x19 | uVar1 * 0x80));
  *puVar2 = in_r3;
  puVar2[1] = uVar3;
  puVar2[2] = method;
  puVar2[3] = unaff_lr;
  coprocessor_movefromRt(0,0,1,in_cr15,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
