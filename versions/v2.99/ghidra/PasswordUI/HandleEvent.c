// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PasswordUI__HandleEvent (PasswordUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2f3d5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::HandleEvent
               (PasswordUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r3;
  uint unaff_r6;
  undefined4 extraout_r12;
  undefined4 extraout_r12_00;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 uVar3;
  undefined8 in_d22;
  undefined8 uVar4;
  
  iVar2 = command * 2;
  uVar4 = func_0x005820fc(wparam,*(undefined2 *)(iVar2 + 0x10),control,iVar2);
  *(undefined4 *)((int)uVar4 >> 0x20) = extraout_r3;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(undefined4 *)(iVar2 >> 0x20) = 0;
  uVar1 = (unaff_r6 & 0x3fffffff) >> 0x14;
  uVar3 = VectorAdd(in_d22,in_d22,8,0);
  uVar3 = SatQ(uVar3,8,0);
  if (((unaff_r6 & 0x40000000) == 0 || unaff_r6 * 4 == 0) || (0 < (int)(unaff_r6 << 2))) {
    func_0x003ff8c4((int)uVar3,0);
    iVar2 = func_0x003ec910(0);
    coprocessor_function(0xb,0xf,1,in_cr14,in_cr2,in_cr2);
    *(undefined4 *)(iVar2 >> 0x20) = extraout_r12;
    coprocessor_movefromRt(10,1,0,in_cr15,in_cr0);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_storelong(0,in_cr0,extraout_r12_00);
  if ((unaff_r6 & 0x40000000) == 0 || (unaff_r6 & 0x3fffffff) == 0) {
    *(char *)(uVar1 + 2) = (char)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(ushort *)(unaff_r6 * 4 + 10) = (ushort)((unaff_r6 & 0x3fffffff) >> 0x14);
  *(char *)(unaff_r6 * 4) = (char)((int)((ulonglong)uVar4 >> 0x20) << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
