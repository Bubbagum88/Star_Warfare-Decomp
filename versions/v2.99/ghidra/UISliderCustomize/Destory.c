// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__Destory (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42efec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Destory(UISliderCustomize *__this,void *method)

{
  void *extraout_r1;
  uint in_r2;
  int unaff_r5;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 *puVar1;
  int unaff_lr;
  char in_ZR;
  bool bVar2;
  undefined8 uVar3;
  undefined8 unaff_d15;
  undefined8 in_d28;
  undefined4 uStack00000010;
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined4 *)auStack_10;
  if (in_ZR == '\0') {
    (*(code *)0x43ffe0)(0x84bffcc8,__this);
    uRamc25ffe64 = 0xe12fff32;
    bVar2 = true;
    uVar3 = VectorAdd(in_d28,unaff_d15,4,0);
    SatQ(uVar3,4,0);
    method = extraout_r1;
    in_r12 = extraout_r12;
  }
  else {
    uStack00000010 = unaff_r5 << 1;
    puVar1 = &uStack00000010;
    bVar2 = (int)(unaff_lr + ((in_r2 & 0x7fffffff) >> 0x17 | in_r2 << 9)) < 0;
  }
  while (!bVar2) {
    *(undefined4 *)((int)puVar1 + -4) = 0x43fff2;
    *(undefined4 **)((int)puVar1 + -8) = puVar1;
    *(undefined4 *)((int)puVar1 + -0xc) = in_r12;
    *(undefined4 *)((int)puVar1 + -0x10) = 0xeb1d55a1;
    puVar1 = (undefined4 *)((int)puVar1 + -0x10);
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar2 = true;
  }
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)method + 0x30))();
  return;
}
