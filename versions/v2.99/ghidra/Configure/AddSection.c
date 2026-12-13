// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Configure__AddSection (Configure_o* __this, System_String_o* section, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0x25b89c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddSection
               (Configure *__this,System_String *section,System_String *comment1,
               System_String *comment2,void *method)

{
  Configure_Section *pCVar1;
  System_String *extraout_r2;
  System_String *method_00;
  System_Collections_ArrayList *pSVar2;
  undefined8 uVar3;
  
  method_00 = comment1;
  if (cRam00e72701 == '\0') {
    func_0x00b9583c(0x94d);
    cRam00e72701 = '\x01';
    method_00 = extraout_r2;
  }
  pCVar1 = GetSection(__this,section,method_00);
  if (pCVar1 != (Configure_Section *)0x0) {
    return false;
  }
  uVar3 = func_0x00bcd2dc(_DAT_00e65120);
  pCVar1 = (Configure_Section *)uVar3;
  Configure.Section::_ctor(pCVar1,(void *)((ulonglong)uVar3 >> 0x20));
  if (pCVar1 == (Configure_Section *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = section;
    func_0x00bbf674();
    pSRam0000000c = comment1;
    func_0x00bbf674();
  }
  else {
    pCVar1->section = section;
    pCVar1->comment1 = comment1;
  }
  pCVar1->comment2 = comment2;
  pSVar2 = __this->m_configure;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar2->klass + 0x1a4))
            (pSVar2,pCVar1,*(undefined4 *)((int)pSVar2->klass + 0x1a8));
  return true;
}
