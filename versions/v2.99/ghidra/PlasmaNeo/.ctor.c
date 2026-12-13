// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlasmaNeo___ctor (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f6ea8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::_ctor(PlasmaNeo *__this,void *method)

{
  code *pcVar1;
  int in_r2;
  int unaff_r4;
  int unaff_r6;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  int iStack00000088;
  int iStack0000008c;
  undefined4 uStack00000090;
  undefined1 *puStack00000098;
  undefined4 uStack0000009c;
  undefined1 uStack000000a0;
  undefined1 *puStack000000a8;
  undefined4 uStack000000ac;
  undefined1 uStack000000b0;
  undefined1 auStack_10 [8];
  
  *(undefined8 *)(unaff_r4 + 8) = unaff_d8;
  puStack000000a8 = &uStack000000b0;
  coprocessor_load(8,in_cr8,auStack_10);
  uStack000000ac = 0x3073e6;
  puStack00000098 = &uStack000000a0;
  iStack0000008c = unaff_r6 << 2;
  if (iStack0000008c != 0 && iStack0000008c < 0 == SBORROW4(in_r12,-0x11d7f600)) {
    iStack00000088 = unaff_r6 << 2;
    uStack0000009c = 0x307856;
    uStack00000090 = 0xee280a00;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x3d,0x307d78);
    (*pcVar1)();
  }
  coprocessor_moveto(10,1,0,0xe3a010,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,&uStack000000a0);
  *(undefined2 *)(in_r2 + 0x14) = 0xa00;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
