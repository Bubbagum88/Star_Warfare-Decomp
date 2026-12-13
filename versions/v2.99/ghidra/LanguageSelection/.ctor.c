// LanguageSelection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LanguageSelection___ctor (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x1fd028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::_ctor(LanguageSelection *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  uVar1 = (uint)*(byte *)((int)method + 0x12);
  *(uint *)(unaff_r5 + 4) = uVar1;
  *unaff_r4 = uVar1;
  uVar2 = unaff_r7 >> 0x18;
  if ((uVar2 & 0x1fffffff) == 0) {
    *(int *)(uVar2 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uVar1 * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar1 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar2 + 0x10) * 0x10000000) * 4) =
       uVar2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
