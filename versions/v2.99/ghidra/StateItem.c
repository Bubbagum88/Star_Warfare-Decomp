// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateItem___ctor (StateItem_o* __this, const MethodInfo* method);
// RVA 0x11b044

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::_ctor(StateItem *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StateItem__OnInit (StateItem_o* __this, const MethodInfo* method);
// RVA 0x11b0fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::OnInit(StateItem *__this,void *method)

{
  undefined4 in_cr13;
  undefined1 auStack_18 [8];
  
  coprocessor_load(0,in_cr13,auStack_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StateItem__Update (StateItem_o* __this, const MethodInfo* method);
// RVA 0x11b914

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Update(StateItem *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 *puVar1;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_s2;
  
  VectorSignedToFloat(in_s2,(byte)(in_fpscr >> 0x16) & 3);
  puVar1 = (undefined4 *)coprocessor_movefromRt(0,5,0,in_cr8,in_cr0);
  *puVar1 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StateItem__SwitchState (StateItem_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x11bcc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::SwitchState(StateItem *__this,byte state,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StateItem__Up (StateItem_o* __this, bool forever, const MethodInfo* method);
// RVA 0x11bcec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Up(StateItem *__this,bool forever,void *method)

{
  int iVar1;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_s2;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  uint *in_stack_000003b4;
  undefined2 *in_stack_00000780;
  int in_stack_00000788;
  undefined1 auStack_7ffffffe [2147483626];
  undefined4 uStack_14;
  
  uStack_14 = 0xe51b3030;
  coprocessor_load(0xd,in_cr8,&uStack_14);
  *in_stack_000003b4 = (uint)*(ushort *)&__this->itemTemple;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar1 = *(int *)(unaff_r6 + 0xc);
  *(undefined4 *)(iVar1 + 4) = in_s2;
  *(ulonglong *)(iVar1 + 0x40) = CONCAT44(unaff_s17,unaff_s16);
  coprocessor_load(8,in_cr8,(int)register0x00000054 + 0x3b8);
  *in_stack_00000780 = (short)iVar1;
  *(code **)(((int)register0x00000054 + 0x3b8) * 8) = (code *)(in_stack_00000788 + -0x80);
  (*(code *)(in_stack_00000788 + -0x80))
            (0,(int)method << 3,(int)register0x00000054 + 0x3b8,
             ((int)register0x00000054 + 0x3b8) * 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StateItem__Wait (StateItem_o* __this, const MethodInfo* method);
// RVA 0x11bf6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Wait(StateItem *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StateItem__Down (StateItem_o* __this, const MethodInfo* method);
// RVA 0x11bfbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Down(StateItem *__this,void *method)

{
  uint *in_r2;
  undefined4 *unaff_r6;
  
  *in_r2 = (uint)__this & 0xe1a00005;
  *unaff_r6 = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StateItem__OnClickThumb (StateItem_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x11c228

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::OnClickThumb(StateItem *__this,UnityEngine_GameObject *go,void *method)

{
  int iVar1;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_s2;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined2 *in_stack_000003b0;
  int in_stack_000003b8;
  void *apvStack_18 [2];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar1 = *(int *)(unaff_r6 + 0xc);
  *(undefined4 *)(iVar1 + 4) = in_s2;
  *(ulonglong *)(iVar1 + 0x40) = CONCAT44(unaff_s17,unaff_s16);
  coprocessor_load(8,in_cr8,apvStack_18);
  *in_stack_000003b0 = (short)iVar1;
  *(code **)((int)apvStack_18 * 8) = (code *)(in_stack_000003b8 + -0x80);
  apvStack_18[0] = method;
  (*(code *)(in_stack_000003b8 + -0x80))(0,go,apvStack_18,(int)apvStack_18 * 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



