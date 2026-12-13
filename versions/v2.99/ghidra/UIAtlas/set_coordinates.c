// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAtlas__set_coordinates (UIAtlas_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a1e90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_coordinates(UIAtlas *__this,int value,void *method)

{
  undefined1 *puVar1;
  undefined4 in_r3;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r5;
  undefined4 in_r12;
  undefined1 *puVar4;
  char in_OV;
  
  puVar1 = (undefined1 *)register0x00000054;
  do {
    puVar4 = puVar1;
    *(undefined4 *)(puVar4 + -4) = 0x1b1e96;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(int *)(puVar4 + -0x10) = unaff_r4;
    *(undefined4 *)(puVar4 + -0x14) = in_r3;
    *(void **)(puVar4 + -0x18) = method;
    unaff_r4 = *unaff_r5;
    unaff_r5 = (int *)unaff_r5[1];
    puVar1 = puVar4 + -0x18;
  } while (value << 3 < 0 == (bool)in_OV);
  if (value << 6 == 0 || value << 6 < 0 != (bool)in_OV) {
    if (unaff_r4 != 0) {
      if ((value & 0x20000000U) == 0 || (value & 0x1fffffffU) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = *unaff_r5;
    iVar3 = unaff_r5[1];
    *(undefined4 *)(puVar4 + -0x1c) = 0x1b23ce;
    *(undefined1 **)(puVar4 + -0x20) = puVar4 + -0x18;
    *(undefined4 *)(puVar4 + -0x24) = in_r12;
    *(int *)(puVar4 + -0x28) = iVar3;
    *(int *)(puVar4 + -0x2c) = iVar2;
    *(void **)(puVar4 + -0x30) = method;
    puVar1 = (undefined1 *)((value << 4) >> 1);
    *puVar1 = (char)puVar1;
  }
  else {
    *(int *)method = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
