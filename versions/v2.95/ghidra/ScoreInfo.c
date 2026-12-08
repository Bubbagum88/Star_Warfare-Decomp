// ScoreInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ScoreInfo___ctor (ScoreInfo_o* __this, const MethodInfo* method);
// RVA 0x14f5e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScoreInfo::_ctor(ScoreInfo *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141d734 == '\0') {
    uVar3 = func_0x00e8f1d0(0x29e);
    *(undefined4 *)PTR_DAT_0127e04c = uVar3;
    uVar3 = func_0x00e8f1d0(0x29f);
    *(undefined4 *)PTR_DAT_0127e050 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2a0);
    *(undefined4 *)PTR_DAT_0127e054 = uVar3;
    cRam0141d734 = '\x01';
  }
  puVar1 = PTR_DAT_0127e050;
  __this->id = *(void **)PTR_DAT_0127e04c;
  puVar2 = PTR_DAT_0127e054;
  __this->vskillsID = *(void **)puVar1;
  __this->vsscoresID = *(void **)puVar2;
  return;
}



