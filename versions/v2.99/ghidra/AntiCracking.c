// AntiCracking - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AntiCracking___ctor (AntiCracking_o* __this, const MethodInfo* method);
// RVA 0x3e87a0
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x003fa1c6) overlaps instruction at (ram,0x003fa1c4)


// System_String_o* AntiCracking__CryptBufferStr (Il2CppObject* __this, int32_t n, System_String_o* key, const MethodInfo* method);
// RVA 0x3e87a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AntiCracking::CryptBufferStr(void *__this,int n,System_String *key,void *method)

{
  byte bVar1;
  byte bVar2;
  System_Text_Encoding *pSVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  System_String *pSVar8;
  uint extraout_r1;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iStack_28;
  
  iStack_28 = n;
  if (cRam00e72cea == '\0') {
    func_0x00b9583c(0x109);
    cRam00e72cea = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  uVar4 = func_0x00891a7c(&iStack_28,0);
  if (pSVar3 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)pSVar3->klass + 0x104))
                    (pSVar3,uVar4,*(undefined4 *)((int)pSVar3->klass + 0x108));
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar3 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = (**(code **)((int)pSVar3->klass + 0x104))
                    (pSVar3,key,*(undefined4 *)((int)pSVar3->klass + 0x108));
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  uVar4 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(iVar5 + 0xc);
  func_0x00b89484(_DAT_00e635d8);
  iVar7 = func_0x00bd28a4(uVar4,uVar9);
  uVar11 = 0;
  while( true ) {
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar11) break;
    if (*(uint *)(iVar5 + 0xc) <= uVar11) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    bVar1 = *(byte *)(iVar5 + 0x10 + uVar11);
    if (iVar6 == 0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    uVar10 = *(uint *)(iVar6 + 0xc);
    func_0x00112ae4(uVar11,uVar10);
    if (uVar10 <= extraout_r1) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    bVar2 = *(byte *)(iVar6 + extraout_r1 + 0x10);
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar11) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(byte *)(iVar7 + 0x10 + uVar11) = bVar2 ^ bVar1;
    uVar11 = uVar11 + 1;
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar3 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = (System_String *)
           (**(code **)((int)pSVar3->klass + 0x164))
                     (pSVar3,iVar7,*(undefined4 *)((int)pSVar3->klass + 0x168));
  return pSVar8;
}



// int32_t AntiCracking__DecryptBufferStr (Il2CppObject* __this, System_String_o* str, System_String_o* key, const MethodInfo* method);
// RVA 0x3e8a08
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x003fa1c6) overlaps instruction at (ram,0x003fa1c4)


