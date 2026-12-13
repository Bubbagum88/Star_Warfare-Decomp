// FrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float FrFont__GetTextWidth (FrFont_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x147978

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::GetTextWidth(FrFont *__this,System_String *text,void *method)

{
  uint uVar1;
  int iVar2;
  int *unaff_r6;
  int unaff_r7;
  char in_NG;
  int *piVar3;
  
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (uint)__this >> 8;
  while( true ) {
    iVar2 = *unaff_r6;
    piVar3 = unaff_r6 + 2;
    if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = (int *)((int)text << 3);
    if (unaff_r7 == -1) break;
    uVar1 = 0;
    if (unaff_r7 == -1) goto LAB_001589b2;
    *(byte *)(*piVar3 + -0x73) = ~(byte)iVar2;
    uVar1 = iVar2 << 3;
  }
  uVar1 = (int)text << 0x12;
LAB_001589b2:
  text->klass = (void *)(uVar1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
