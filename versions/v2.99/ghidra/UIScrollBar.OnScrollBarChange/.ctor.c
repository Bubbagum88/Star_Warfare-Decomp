// UIScrollBar.OnScrollBarChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar_OnScrollBarChange___ctor (UIScrollBar_OnScrollBarChange_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x42710c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar.OnScrollBarChange::_ctor
               (UIScrollBar_OnScrollBarChange *__this,void *object,void *method,void *method_3)

{
  uint uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar3;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr15;
  
  do {
    iVar2 = (int)unaff_r4 << 2;
    *unaff_r4 = (int)method;
    unaff_r4[1] = (int)method_3;
    unaff_r4[2] = (int)unaff_r4;
    unaff_r4[3] = (int)unaff_r5;
    uVar1 = (uint)unaff_r4 & 0xff;
    *unaff_r6 = method;
    unaff_r6[1] = (int)method_3 << 2;
    unaff_r6[2] = method_3;
    unaff_r6[3] = unaff_r5;
    unaff_r6 = unaff_r6 + 4;
    *unaff_r5 = unaff_r6;
    unaff_r5[1] = (int)method_3 << 2;
    puVar3 = unaff_r5 + 2;
    if (-1 < (int)method_3 * 4) {
      *puVar3 = method;
      unaff_r5[3] = method_3;
      unaff_r5[4] = unaff_r4;
      unaff_r5[5] = puVar3;
      unaff_r5[6] = unaff_r6;
      coprocessor_function(7,3,5,in_cr6,in_cr9,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *unaff_r4 = (int)method_3 * 4;
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = puVar3;
  } while (-1 < (int)(((iVar2 >> uVar1) - (int)unaff_r4) -
                     (uint)(((uint)method_3 & 0x40000000) == 0)));
  *(undefined4 *)((int)object * 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
