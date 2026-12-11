// mgrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void mgrFont___ctor (mgrFont_o* __this, const MethodInfo* method);
// RVA 0x29d774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mgrFont::_ctor(mgrFont *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_r2;
  int iVar3;
  
  iVar3 = *(int *)((int)method + 0xc);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= in_r2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  uVar1 = func_0x00ae9298(iVar3 + in_r2 * 0x10 + 0x10,0);
  iVar3 = *(int *)((int)method + 0xc);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= in_r2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = func_0x00ae92b8(iVar3 + in_r2 * 0x10 + 0x10,0);
  uRam00000000 = 0;
  uRam00000004 = 0;
  func_0x00ae916c(0,uVar1,uVar2,0);
  return;
}



// mgrFont_o* mgrFont__Instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x29d77c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mgrFont * mgrFont::Instance(void *__this,void *method)

{
  int iVar1;
  int unaff_r7;
  
  *(char *)(unaff_r7 * 4 + 0x12) = (char)__this;
  iVar1 = (unaff_r7 + -0xf4) * 4 >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// FrFont_o* mgrFont__getFont (mgrFont_o* __this, System_String_o* fontName, const MethodInfo* method);
// RVA 0x29d8a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrFont * mgrFont::getFont(mgrFont *__this,System_String *fontName,void *method)

{
  int unaff_r4;
  int unaff_r5;
  
  func_0x00bbf534(__this);
  return (FrFont *)(*(ushort *)(unaff_r5 + unaff_r4 * 2 + 0x10) & 0xf);
}



// void mgrFont___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x29e104

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mgrFont::_cctor(void *__this,void *method)

{
  int in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined4 *)(*(int *)(in_r12 + -4) + *(int *)(in_r12 + -0x10)) =
       *(undefined4 *)(in_r12 + -0x18);
  uRam00000070 = 0x34c;
  uRam00000074 = 0x34c;
  *(int *)(in_r12 + -0x1c) = *(int *)(in_r12 + -4);
  *(undefined4 *)(in_r12 + -0x20) = *(undefined4 *)(in_r12 + -8);
  *(undefined4 *)(in_r12 + -0x24) = *(undefined4 *)(in_r12 + -0xc);
  *(undefined4 *)(in_r12 + -0x28) = *(undefined4 *)(in_r12 + -0x10);
  *(undefined4 *)(in_r12 + -0x2c) = *(undefined4 *)(in_r12 + -0x14);
  *(int *)(in_r12 + -0x30) = *(int *)(in_r12 + -4) << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



