// UISoundVolume - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISoundVolume__OnSliderChange (UISoundVolume_o* __this, float val, const MethodInfo* method);
// RVA 0x510ff4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051f032) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::OnSliderChange(UISoundVolume *__this,float val,void *method)

{
  int in_r2;
  int iVar1;
  undefined4 unaff_r5;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  int aiStack_30 [4];
  undefined1 auStack_20 [24];
  
  *(UISoundVolume **)((int)method + in_r2) = __this;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  *(undefined4 *)method = unaff_r5;
  *(uint *)((int)method + 4) = unaff_r7;
  coprocessor_load(0,in_cr0,0xe5900000);
  iVar1 = -0x1c5fefff;
  puVar2 = auStack_20;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = iVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar1 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}
