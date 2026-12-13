// UISoundVolume - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISoundVolume__Awake (UISoundVolume_o* __this, const MethodInfo* method);
// RVA 0x510f0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::Awake(UISoundVolume *__this,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  int aiStack_58 [4];
  undefined1 auStack_48 [64];
  
  iVar2 = unaff_r7[2];
  puRam00000000 = (ushort *)unaff_r7[4];
  *(undefined4 *)*unaff_r7 = *unaff_r7;
  *(int *)(unaff_r8 + 0x244) = iVar2 << 2;
  *(int *)(unaff_r8 + 0x248) = iVar2 << 2;
  iRam00952867 = ((int)puRam00000000 << 1) >> 0x16;
  uRam000004d8 = (uint)*puRam00000000;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  puVar1 = (undefined4 *)((uint)(((int)puRam00000000 << 1) >> 0x17) >> 8);
  *puVar1 = &UNK_0095295f;
  puRam000003e0 = &UNK_0095295f;
  uRam000003e4 = 0x952867;
  *(undefined1 *)puVar1 = 0x5f;
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Read-only address (ram,0x00952867) is written */
                    /* WARNING: Read-only address (ram,0x0095286b) is written */
    _UNK_0095286b = &UNK_0095295f;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,iRam00952867);
  uVar3 = 0xe3a01001;
  puVar4 = auStack_48;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x5215aa;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(int *)(puVar4 + -0xc) = in_r12;
    *(undefined4 *)(puVar4 + -0x10) = uVar3;
    puVar4 = puVar4 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    uVar3 = 1;
  } while( true );
}
