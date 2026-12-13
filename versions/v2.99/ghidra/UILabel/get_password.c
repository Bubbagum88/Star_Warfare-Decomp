// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UILabel__get_password (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406e58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_password(UILabel *__this,void *method)

{
  undefined4 in_r2;
  int iVar1;
  undefined4 in_r3;
  int *piVar2;
  undefined4 *unaff_r4;
  int *piVar3;
  int iVar4;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  *unaff_r4 = in_r2;
  unaff_r4[1] = in_r3;
  unaff_r4[2] = unaff_r6;
  unaff_r4[3] = unaff_r7 + -0x9c;
  piVar2 = *(int **)(unaff_r6 + 4);
  iVar5 = *(int *)(unaff_r6 + 8);
  iVar1 = *(int *)(unaff_r6 + 0x10);
  piVar3 = *(int **)(unaff_r6 + 0x14);
  iVar4 = *(int *)(unaff_r6 + 0x18);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)piVar2 << 2;
    piVar2[1] = iVar1;
    piVar2[2] = (int)piVar2;
    piVar2[3] = iVar4;
    piVar2[4] = iVar5;
    coprocessor_moveto(2,4,1,auStack_10 + unaff_lr * 0x10000000,in_cr1,in_cr12);
    *(int *)(*piVar3 * 4 + piVar3[1]) = unaff_lr + (int)(piVar3 + 0x105d68) * unaff_lr;
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
