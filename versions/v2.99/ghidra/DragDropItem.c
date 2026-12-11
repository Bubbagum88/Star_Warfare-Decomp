// DragDropItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DragDropItem___ctor (DragDropItem_o* __this, const MethodInfo* method);
// RVA 0x358fac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::_ctor(DragDropItem *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DragDropItem__UpdateTable (DragDropItem_o* __this, const MethodInfo* method);
// RVA 0x358fb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::UpdateTable(DragDropItem *__this,void *method)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 *in_r2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  char in_ZR;
  undefined4 in_cr14;
  
  *(DragDropItem **)((int)__this * 2) = __this;
  if (in_ZR == '\0') {
    uVar3 = *unaff_r5;
    iVar4 = unaff_r5[3];
    *(char *)((int)unaff_r7 + unaff_r6) = (char)(unaff_r6 * 4);
    bVar1 = *(byte *)(unaff_r6 * 4 + 0xb);
    uVar2 = (undefined2)(iVar4 * 0x40);
    *(undefined2 *)(iVar4 * 0x40 + 2) = uVar2;
    *(undefined2 *)unaff_r7 = uVar2;
    bVar1 = *(byte *)(bVar1 + 0x1f);
    *unaff_r7 = uVar3;
    unaff_r7[1] = (uint)bVar1;
    unaff_r7[2] = iVar4 * 0x1000;
    unaff_r7[3] = unaff_r7;
    *(short *)(iVar4 * 0x2000) = (short)(iVar4 << 0xe);
    *(char *)(unaff_r6 + -0x14df81fd) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xb,in_cr14,in_r2);
  *in_r2 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DragDropItem__Drop (DragDropItem_o* __this, const MethodInfo* method);
// RVA 0x3590b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::Drop(DragDropItem *__this,void *method)

{
  char in_ZR;
  
  if (in_ZR != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void DragDropItem__Awake (DragDropItem_o* __this, const MethodInfo* method);
// RVA 0x359338

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::Awake(DragDropItem *__this,void *method)

{
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0x1a000006) = 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DragDropItem__OnDrag (DragDropItem_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x359354

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::OnDrag(DragDropItem *__this,UnityEngine_Vector2 delta,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DragDropItem__OnPress (DragDropItem_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x359608

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::OnPress(DragDropItem *__this,bool isPressed,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r6;
  
  iVar1 = in_r3 * 4;
  *(undefined4 *)((uint)isPressed + iVar1) = 0xe3590000;
  *(char *)((iVar1 >> 0x20) + unaff_r6) = (char)(iVar1 >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



