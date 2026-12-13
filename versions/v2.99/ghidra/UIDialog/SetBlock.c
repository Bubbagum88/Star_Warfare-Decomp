// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetBlock (UIDialog_o* __this, bool enalbe, const MethodInfo* method);
// RVA 0x4a8f54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetBlock(UIDialog *__this,bool enalbe,void *method)

{
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *in_r12;
  undefined4 *puVar1;
  undefined4 unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 auStack_30 [40];
  
  *in_r12 = 0xe12fff32;
  in_r12[1] = unaff_r5;
  in_r12[2] = unaff_r6;
  in_r12[3] = in_r12;
  in_r12[4] = unaff_lr;
  puVar1 = (undefined4 *)auStack_30;
  coprocessor_store(0,in_cr13,auStack_30);
  coprocessor_load(0,in_cr7,unaff_pc + 0x70);
  do {
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = (uint)enalbe;
    puVar1[3] = 0xe12fff32;
    puVar1 = puVar1 + 3;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
  } while( true );
}
