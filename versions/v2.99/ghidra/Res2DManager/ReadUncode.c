// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Res2DManager__ReadUncode (Il2CppObject* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x397bf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Res2DManager::ReadUncode(void *__this,System_IO_BinaryReader *br,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  System_Text_Encoding *pSVar3;
  System_String *pSVar4;
  
  if (cRam00e72bbb == '\0') {
    func_0x00b9583c(0x229e);
    cRam00e72bbb = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  uVar2 = func_0x00bd28a4(uVar2,uVar1);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)br->klass + 0x104))(br,uVar2,0,uVar1,*(undefined4 *)((int)br->klass + 0x108));
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Text.Encoding::get_Unicode((void *)0x0,(void *)0x0);
  if (pSVar3 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x003a7d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar4 = (System_String *)
           (**(code **)((int)pSVar3->klass + 0x164))
                     (pSVar3,uVar2,*(undefined4 *)((int)pSVar3->klass + 0x168));
  return pSVar4;
}
