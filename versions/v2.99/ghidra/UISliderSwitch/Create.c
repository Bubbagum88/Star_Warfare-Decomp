// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__Create (UISliderSwitch_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x50d3e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051bd66) */
/* WARNING: Removing unreachable block (ram,0x0051c98c) */
/* WARNING: Removing unreachable block (ram,0x0051c996) */
/* WARNING: Removing unreachable block (ram,0x0051c580) */
/* WARNING: Removing unreachable block (ram,0x0051c93a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Create(UISliderSwitch *__this,UnitUI *ui,void *method)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *in_r3;
  undefined1 unaff_r4;
  void *pvVar5;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr9);
  puVar3 = (undefined4 *)((((unaff_r5 & 0x7fffffff) >> 7) + 0x4c) - (int)in_r3);
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  if ((uVar2 >> 0x1d & 1) == 0) {
    *(uint *)(unaff_r6 + 4) = unaff_r7;
    *(uint *)(unaff_r6 + 4) = unaff_r7;
    uVar2 = in_r3[0xc];
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
    *(uint *)(uint)(ushort)uVar2 = (uint)*(ushort *)(unaff_r5 * 2 + 0x1e);
    ((uint *)(uint)(ushort)uVar2)[1] = unaff_r7;
    iRam00000000 = unaff_r6;
    *(undefined1 *)(unaff_r10 + (unaff_r8 >> 1) + 1) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r3 = unaff_r5;
  in_r3[1] = unaff_r7;
  if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar3 = in_r12;
  *(short *)((int)puVar3 + 0x2a) = (short)unaff_r7;
  uVar4 = 0;
  if (unaff_r5 != 0) {
    uVar4 = func_0x00bbf534(unaff_r5,0);
  }
  pvVar5 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(uVar4);
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar5,(uint)bVar1,_DAT_00e698e4);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar5 + 0x38) = 1;
  return;
}
