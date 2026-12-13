// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__Create (UISliderCustomize_o* __this, UnitUI_o* ui, UISliderCustomize_UISliderStruct_o* sliderStruct, const MethodInfo* method);
// RVA 0x42e96c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Create
               (UISliderCustomize *__this,UnitUI *ui,UISliderCustomize_UISliderStruct *sliderStruct,
               void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar2;
  int unaff_lr;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + (((uint)sliderStruct & 0x7fffffff) >> 0x17 | (int)sliderStruct << 9);
  puVar2 = (undefined1 *)((int)register0x00000054 + 8);
  bVar3 = iVar1 < 0;
  while (!bVar3) {
    unaff_r4 = -0x14e2aa5f;
    *(undefined4 *)(puVar2 + -4) = 0x43fff2;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xeb1d55a1;
    puVar2 = puVar2 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar3 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,0x961100e0,unaff_r4 << 2);
  return;
}
