// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_List_Armor___o* UserState__GetArmor (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bca04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetArmor(UserState *__this,void *method)

{
  undefined4 uVar1;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar2;
  void *pvVar3;
  int unaff_r5;
  int iVar4;
  undefined4 uStack00000000;
  undefined *in_stack_00000004;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  undefined4 uStack_c;
  System_ArgumentOutOfRangeException *pSStack_8;
  undefined4 uStack_4;
  
  pvVar3 = __this->md5Key;
  if (unaff_r5 == 0) {
    func_0x00bbf674(__this,method,&uStack00000000);
  }
  uVar1 = in_stack_0000000c;
  in_stack_0000000c = in_stack_00000004;
  uStack00000008 = uStack00000000;
  if (cRam00e75269 == '\0') {
    func_0x00b9583c(0x18c2,pvVar3,_DAT_00e68a9c);
    cRam00e75269 = '\x01';
  }
  if (*(void **)(unaff_r5 + 0xc) <= pvVar3) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    puVar2 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6b1fc);
    in_stack_00000004 = &DAT_00992cc0;
    uStack_4 = uVar1;
    uStack00000000 = &uStack00000010;
    pSStack_8 = __this_00;
    func_0x00111f0c(&uStack_c,0);
    *puVar2 = uStack_c;
    return puVar2;
  }
  iVar4 = *(int *)(unaff_r5 + 8);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar4 + 0xc) <= pvVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(void **)(iVar4 + (int)pvVar3 * 4 + 0x10);
}
