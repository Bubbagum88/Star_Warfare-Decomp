// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderItem__HandleInput (UISliderItem_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x5013c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00513104) */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Removing unreachable block (ram,0x00512788) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderItem::HandleInput(UISliderItem *__this,UITouchInner touch,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r8;
  int unaff_r10;
  uint in_r12;
  
  uVar1 = (int)__this >> 0x20;
  *(undefined4 *)(uVar1 * 2) = unaff_r4;
  *(uint *)(touch.fingerId + 0x40) = uVar1;
  *(undefined4 *)(uVar1 * 0x800000 + 0x38) = 0xb0;
  *(uint *)(uVar1 * 0x800000 + 0x34) = uVar1;
  uVar1 = uVar1 >> 8;
  *(uint *)(uVar1 + 0xe24bd018) = uVar1;
  if (uVar1 + (unaff_r8 >> 1) == 0) {
    iVar2 = unaff_r10 + 0x9602b8 + (in_r12 >> 0x14 | in_r12 << 0xc);
    *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
