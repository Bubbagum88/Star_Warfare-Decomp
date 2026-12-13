// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__SetAllEnable (UISliderTag_o* __this, bool enable, const MethodInfo* method);
// RVA 0x5108cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetAllEnable(UISliderTag *__this,bool enable,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort *unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  int aiStack_44 [4];
  undefined1 auStack_34 [36];
  
  iVar2 = ((int)unaff_r6 << 1) >> 0x16;
  iVar3 = (int)unaff_r7 + (int)method;
  *(uint *)((int)method + -0x1e5fc000) = (uint)*unaff_r6;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  piVar1 = (int *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
  *piVar1 = iVar3;
  iRame1a04000 = iVar3;
  piRame1a04004 = unaff_r7;
  *(char *)piVar1 = (char)iVar3;
  if (piVar1 == (int *)0x0) {
    puRam00000000 = unaff_r6;
    *unaff_r7 = iVar2;
    unaff_r7[1] = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,iVar2);
  iVar2 = -0x1c5fefff;
  puVar4 = auStack_34;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x5215aa;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(int *)(puVar4 + -0xc) = in_r12;
    *(int *)(puVar4 + -0x10) = iVar2;
    puVar4 = puVar4 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar2 = ((uint)unaff_r7 >> 0x19) + 1;
  } while( true );
}
