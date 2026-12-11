// UISelectButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISelectButton___ctor (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0x428220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::_ctor(UISelectButton *__this,void *method)

{
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr15;
  
  coprocessor_function(7,3,5,in_cr6,in_cr9,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISelectButton__Reset (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0x428240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00438a3c) overlaps instruction at (ram,0x00438a3a)
    */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::Reset(UISelectButton *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint in_r3;
  int iVar7;
  uint unaff_r5;
  uint unaff_r7;
  undefined4 unaff_r9;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined1 uStack00000000;
  
  uVar1 = uRame5887058;
  coprocessor_moveto(10,1,0,unaff_r9,in_cr8,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr3);
  coprocessor_moveto(10,1,0,(uint)((int)__this >> 0x20) >> 8,in_cr8,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr4);
  coprocessor_moveto(0,4,4,&uStack00000000 + unaff_pc,in_cr12,in_cr4);
  uVar5 = (uint)((int)method >> 3) >> 9;
  puVar6 = (uint *)(uint)uRame5887058;
  iVar7 = (int)unaff_r7 >> 0x20;
  *(uint *)uVar5 = uVar5;
  if (0 < iVar7 << 2) {
    *puVar6 = uVar5;
    puVar6[1] = in_r3;
    puVar6[2] = unaff_r5;
    puVar6[3] = 0xe5887048;
    puVar6[4] = unaff_r7;
    uVar2 = uRame5887068;
    iVar7 = uRame5887068 * 4;
    puVar6[5] = uVar5;
    puVar6[6] = 0xe5887048;
    puVar6[7] = unaff_r7;
    iVar3 = uVar2 * 4;
    *(short *)(iVar7 + 0x12) = (short)uVar2;
    if ((uVar2 & 0x40000000) == 0) {
      *(short *)(iVar3 + 0xe) = (short)(uVar2 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
    _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
    _UNK_004375d0 = 0x75d0;
    _UNK_00437608 = *(ushort *)(iVar3 + 4);
    *(char *)((int)puVar6 + 0x22) = (char)_UNK_00437608 << 2;
    piVar4 = (int *)((uint)_UNK_00437608 * 4);
    *piVar4 = iVar3;
    piVar4[1] = (uint)_UNK_00437608;
    piVar4[2] = -0x1a778fb8;
    piVar4[3] = uVar2 << 4;
    *(ushort *)(puVar6 + 0x17) = _UNK_00437608 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
    sRame588707c = _UNK_00437608 << 2;
    *(ushort *)(puVar6 + 0x13) = _UNK_00437608;
    cRame5887049 = (char)uVar1 + ' ';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar7 << 2 < 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr6);
  coprocessor_store(0,in_cr0,iVar7 + 0x10);
  coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
  coprocessor_moveto(10,4,0,(uint)*(ushort *)((int)puVar6 + (0x10 - iVar3)),in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
  return;
}



// void UISelectButton__Set (UISelectButton_o* __this, bool select, const MethodInfo* method);
// RVA 0x42824c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::Set(UISelectButton *__this,bool select,void *method)

{
  int iVar1;
  uint in_r3;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  coprocessor_function(0,8,0,in_cr4,in_cr10,in_cr0);
  iVar1 = (int)unaff_r4 >> 1;
  while( true ) {
    *unaff_r6 = method;
    unaff_r6[1] = unaff_r7;
    unaff_r6[2] = in_r3;
    unaff_r6[3] = unaff_r5;
    unaff_r6 = unaff_r6 + 4;
    *unaff_r5 = unaff_r6;
    unaff_r5[1] = in_r3 << 2;
    puVar3 = unaff_r5 + 2;
    if (-1 < (int)(in_r3 * 4)) {
      *puVar3 = method;
      unaff_r5[3] = in_r3;
      unaff_r5[4] = unaff_r4;
      unaff_r5[5] = puVar3;
      unaff_r5[6] = unaff_r6;
      coprocessor_function(7,3,5,in_cr6,in_cr9,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *unaff_r4 = in_r3 * 4;
    piVar2 = unaff_r4 + 1;
    if ((int)(((iVar1 >> ((uint)unaff_r4 & 0xff)) - (int)piVar2) - (uint)((in_r3 & 0x40000000) == 0)
             ) < 0) break;
    iVar1 = (int)piVar2 * 4;
    *piVar2 = (int)method;
    unaff_r4[2] = in_r3;
    unaff_r4[3] = (int)piVar2;
    unaff_r4[4] = (int)puVar3;
    unaff_r7 = in_r3 << 2;
    unaff_r4 = piVar2;
    unaff_r5 = puVar3;
  }
  *(undefined4 *)((uint)select * 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UISelectButton__get_Rect (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0x42825c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISelectButton::get_Rect(UISelectButton *__this,void *method)

{
  *(undefined4 *)((int)method + 0xc) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISelectButton__set_Rect (UISelectButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x428270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::set_Rect(UISelectButton *__this,UnityEngine_Rect value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_moveto(10,4,0,(uint)*(ushort *)&(__this->m_Rect).m_XMin,in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
  return;
}



// bool UISelectButton__HandleInput (UISelectButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x428378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISelectButton::HandleInput(UISelectButton *__this,UITouchInner touch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



