// UIOrthoCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIOrthoCamera__Update (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x417144

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00426e14) */
/* WARNING: Removing unreachable block (ram,0x00427290) */
/* WARNING: Removing unreachable block (ram,0x0042733e) */
/* WARNING: Removing unreachable block (ram,0x00427866) */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::Update(UIOrthoCamera *__this,void *method)

{
  undefined4 *puVar1;
  int in_r3;
  undefined4 unaff_r5;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr15;
  undefined1 uStack000000c8;
  undefined1 auStack_90 [128];
  
  *(int *)((int)method + unaff_r11) = in_r3 >> 8;
  puVar1 = (undefined4 *)((int)(auStack_90 + (in_r12 >> 2) + 0x80) >> 0x20);
  if (puVar1 == (undefined4 *)0x0) {
    coprocessor_store(0xf,in_cr15,&uStack000000c8);
    pvRam00000000 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar1 = unaff_r5;
  puVar1[1] = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
