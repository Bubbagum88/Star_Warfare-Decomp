// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderStorage_UIDragPanel__Clear (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x50c208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051bd66) */
/* WARNING: Removing unreachable block (ram,0x0051c98c) */
/* WARNING: Removing unreachable block (ram,0x0051c996) */
/* WARNING: Removing unreachable block (ram,0x0051c580) */
/* WARNING: Removing unreachable block (ram,0x0051c93a) */
/* WARNING: Removing unreachable block (ram,0x0051ceb2) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Removing unreachable block (ram,0x0051e490) */
/* WARNING: Removing unreachable block (ram,0x0051e4a0) */
/* WARNING: Removing unreachable block (ram,0x0051e4a4) */
/* WARNING: Removing unreachable block (ram,0x0051e4c8) */
/* WARNING: Removing unreachable block (ram,0x0051e4cc) */
/* WARNING: Removing unreachable block (ram,0x0051ca36) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Clear(UISliderStorage_UIDragPanel *__this,void *method)

{
  ushort uVar1;
  int in_r2;
  int in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  iRam00000000 = (int)(((uint)method & 0x7fffffff) >> 10 ^ (uint)method) >> 0x20;
  uVar1 = *(ushort *)(in_r3 + 0x30);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  *(undefined4 *)(uint)uVar1 = unaff_r5;
  ((undefined4 *)(uint)uVar1)[1] = unaff_r7;
  *(char *)(in_r2 + 1) = (char)((int)unaff_r7 >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage_UIDragPanel___ctor (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x50d284

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::_ctor(UISliderStorage_UIDragPanel *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage_UIDragPanel__Draw (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x50d28c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Draw(UISliderStorage_UIDragPanel *__this,void *method)

{
  void *pvStack00000000;
  void *pvStack00000004;
  undefined1 auStack_88 [128];
  
  pvStack00000004 = (void *)0x0;
  pvStack00000000 = (void *)0x0;
  func_0x00ae90c0(auStack_88 + 0x80);
  __this->m_size = 0.0;
  __this[1].klass = (void *)0x0;
  __this[1].monitor = pvStack00000000;
  __this[1].m_Parent = pvStack00000004;
  return;
}



// void UISliderStorage_UIDragPanel__Destory (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x50d2bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Destory(UISliderStorage_UIDragPanel *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_r12;
  
  if (unaff_r7 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)method = in_r12;
  *(short *)((int)method + 0x2a) = (short)unaff_r7;
  uVar2 = 0;
  if (unaff_r5 != 0) {
    uVar2 = func_0x00bbf534();
  }
  pvVar3 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674(uVar2);
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,(uint)bVar1,_DAT_00e698e4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar3 + 0x38) = 1;
  return;
}



// bool UISliderStorage_UIDragPanel__HandleInput (UISliderStorage_UIDragPanel_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50d2d8

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage.UIDragPanel::HandleInput
               (UISliderStorage_UIDragPanel *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_r5;
  UIScroller *unaff_r6;
  void *pvVar3;
  int unaff_r8;
  uint in_fpscr;
  float fVar4;
  float unaff_s16;
  undefined1 auStack_28 [8];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  puStack_20 = auStack_18;
  uStack_1c = 0x51d802;
  fVar4 = (float)VectorSignedToFloat(unaff_r5,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(unaff_r6,fVar4 * unaff_s16,(void *)(fVar4 * unaff_s16));
  *(char *)(unaff_r8 + 0x50) = (char)unaff_r5;
  pvVar3 = *(void **)(unaff_r8 + 100);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_28,pvVar3);
  while (iVar2 = func_0x0097fc68(auStack_28,_DAT_00e698dc), iVar2 != 0) {
    iVar2 = func_0x0097fd2c(auStack_28,_DAT_00e698d8);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  func_0x0097fc48(auStack_28,_DAT_00e698e0);
  pvVar3 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,(uint)bVar1,_DAT_00e698e4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar3 + 0x38) = 1;
  return true;
}



