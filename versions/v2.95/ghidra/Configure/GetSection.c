// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Configure_Section_o* Configure__GetSection (Configure_o* __this, System_String_o* section, const MethodInfo* method);
// RVA 0xe474c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Configure_Section * Configure::GetSection(Configure *__this,System_String *section,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  Configure_Section *pCVar6;
  uint uVar7;
  System_String *a;
  int iVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cce0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cce0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  puVar2 = PTR_DAT_0127d820;
  puVar1 = PTR_DAT_0127c380;
  if (__this->m_configure != (System_Collections_ArrayList *)0x0) {
    iVar8 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 <= iVar8) {
        return (Configure_Section *)0x0;
      }
      if (__this->m_configure == (System_Collections_ArrayList *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      pCVar6 = (Configure_Section *)(*(code *)*puStack_24)(uStack_28,iVar8);
      if (pCVar6 == (Configure_Section *)0x0) break;
      uVar7 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
      if (((*(byte *)((int)pCVar6->klass + 0xa8) < uVar7) ||
          (*(int *)(*(int *)((int)pCVar6->klass + 0x58) + uVar7 * 4 + -4) != *(int *)puVar2)) ||
         (pCVar6 == (Configure_Section *)0x0)) break;
      a = pCVar6->section;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::op_Equality((void *)0x0,a,section,(void *)0x0);
      if (bVar3) {
        return pCVar6;
      }
      iVar8 = iVar8 + 1;
      if (__this->m_configure == (System_Collections_ArrayList *)0x0) break;
    }
  }
  func_0x00e899f0();
  return (Configure_Section *)0x0;
}
