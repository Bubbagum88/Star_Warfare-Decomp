// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps__HandleEvent (UIProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x421d58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::HandleEvent
               (UIProps *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r12;
  undefined4 *puVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined4 in_s2;
  int in_stack_00000004;
  undefined1 auStack_c [4];
  
  uVar1 = 0xe590304c;
  puVar3 = (undefined4 *)(auStack_c + 4);
  VectorSignedToFloat(in_s2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr0);
  do {
    iVar2 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    puVar3[2] = 0x432ca2;
    puVar3[1] = puVar3 + 3;
    *puVar3 = in_r12;
    puVar3[-1] = uVar1;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)&(control->m_Rect).m_XMin,in_cr9,in_cr2);
    control = (UIControl *)(in_stack_00000004 + (iVar2 >> 0x20));
    uVar1 = 0xe79f0000;
    puVar3[-2] = 0x432322;
    puVar3[-3] = puVar3 + -1;
    puVar3[-4] = in_r12;
    puVar3[-5] = 0xe5900000;
    puVar3[-6] = 0xe79f0000;
    puVar3 = puVar3 + -6;
    *(undefined4 *)in_r12 = in_r12;
  } while( true );
}
