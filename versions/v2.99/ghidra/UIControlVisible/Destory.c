// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__Destory (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0x4a62a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::Destory(UIControlVisible *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r5;
  undefined4 in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 auStack_90 [128];
  
  puVar1 = (undefined4 *)(auStack_90 + 0x80);
  do {
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = in_r3;
    puVar1[3] = (int)method - unaff_r5;
    puVar1 = puVar1 + 3;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
  } while( true );
}
