// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderTag__Sort (UISliderTag_o* __this, UISliderTag_UITagIcon_o* icon, const MethodInfo* method);
// RVA 0x510634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTag::Sort(UISliderTag *__this,UISliderTag_UITagIcon *icon,void *method)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ushort *unaff_r6;
  int unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar3;
  undefined4 in_cr0;
  int aiStack_48 [4];
  undefined1 auStack_38 [40];
  
  __this->klass = __this;
  *(int *)(unaff_r8 + 0x244) = (int)method << 2;
  *(int *)(unaff_r8 + 0x248) = (int)method << 2;
  iRam00952867 = ((int)unaff_r6 << 1) >> 0x16;
  uRam000004d8 = (uint)*unaff_r6;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  puVar1 = (undefined4 *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
  *puVar1 = &UNK_0095295f;
  puRam000003e0 = &UNK_0095295f;
  uRam000003e4 = 0x952867;
  *(undefined1 *)puVar1 = 0x5f;
  if (puVar1 == (undefined4 *)0x0) {
    puRam00000000 = unaff_r6;
                    /* WARNING: Read-only address (ram,0x00952867) is written */
                    /* WARNING: Read-only address (ram,0x0095286b) is written */
    _UNK_0095286b = &UNK_0095295f;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,iRam00952867);
  uVar2 = 0xe3a01001;
  puVar3 = auStack_38;
  do {
    *(undefined4 *)(puVar3 + -4) = 0x5215aa;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(int *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = uVar2;
    puVar3 = puVar3 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    uVar2 = 1;
  } while( true );
}
