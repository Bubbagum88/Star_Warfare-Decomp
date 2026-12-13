// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
