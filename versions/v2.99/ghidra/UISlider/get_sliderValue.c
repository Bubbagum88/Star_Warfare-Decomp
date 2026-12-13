// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UISlider__get_sliderValue (UISlider_o* __this, const MethodInfo* method);
// RVA 0x428658

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISlider::get_sliderValue(UISlider *__this,void *method)

{
  int iVar1;
  uint in_r2;
  uint in_r3;
  int unaff_r4;
  uint *puVar2;
  uint *puVar3;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar4;
  uint *puVar5;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr15;
  
  puVar2 = (uint *)(unaff_r4 * 0x1000);
  iVar1 = (int)puVar2 >> 1;
  *unaff_r5 = in_r2;
  unaff_r5[1] = (uint)unaff_r6;
  *puVar2 = in_r3;
  puVar2[1] = (uint)(unaff_r5 + 2);
  puVar2[2] = (uint)unaff_r6;
  puVar2[3] = in_r3 << 2;
  puVar2 = puVar2 + 4;
  puVar5 = unaff_r5 + 2;
  do {
    puVar3 = puVar5;
    *puVar2 = in_r3 * 4;
    puVar4 = puVar2 + 1;
    if ((int)((iVar1 - (int)puVar4) - (uint)((in_r3 & 0x40000000) == 0)) < 0) {
      *(undefined4 *)((int)method * 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *puVar4 = in_r2;
    puVar2[2] = in_r3;
    puVar2[3] = (uint)puVar4;
    puVar2[4] = (uint)puVar3;
    iVar1 = (int)puVar4 * 4 >> ((uint)puVar4 & 0xff);
    *unaff_r6 = in_r2;
    unaff_r6[1] = in_r3 << 2;
    unaff_r6[2] = in_r3;
    unaff_r6[3] = (uint)puVar3;
    unaff_r6 = unaff_r6 + 4;
    *puVar3 = (uint)unaff_r6;
    puVar3[1] = in_r3 << 2;
    puVar5 = puVar3 + 2;
    puVar2 = puVar4;
  } while ((int)(in_r3 << 2) < 0);
  *puVar5 = in_r2;
  puVar3[3] = in_r3;
  puVar3[4] = (uint)puVar4;
  puVar3[5] = (uint)puVar5;
  puVar3[6] = (uint)unaff_r6;
  coprocessor_function(7,3,5,in_cr6,in_cr9,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
