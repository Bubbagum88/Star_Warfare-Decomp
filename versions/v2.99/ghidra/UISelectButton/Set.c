// UISelectButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
