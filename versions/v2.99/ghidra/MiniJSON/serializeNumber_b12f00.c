// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON__serializeNumber (Il2CppObject* __this, double number, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0xb12f00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::serializeNumber
               (void *__this,double number,System_Text_StringBuilder *builder,void *method)

{
  int iVar1;
  int iVar2;
  System_String *__this_00;
  void *pvVar3;
  void *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *pSVar4;
  int targetIndex;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  System_Text_StringBuilder *in_stack_00000000;
  
  if (cRam00e760e7 == '\0') {
    uVar5 = func_0x00b9583c(0x1b65);
    number = (double)CONCAT44(extraout_s1,uVar5);
    cRam00e760e7 = '\x01';
  }
  pvVar3 = (void *)(uint)*(byte *)(_DAT_00e63674 + 0xb2);
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) &&
     (pvVar3 = *(void **)(_DAT_00e63674 + 0x60), pvVar3 == (void *)0x0)) {
    uVar5 = func_0x00ba83b8();
    number = (double)CONCAT44(extraout_s1_00,uVar5);
    pvVar3 = extraout_r1;
  }
  __this_00 = System.Convert::ToString((void *)0x0,number,pvVar3);
  if (in_stack_00000000 == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e75005 == '\0') {
    func_0x00b9583c(0x2873,__this_00,0);
    cRam00e75005 = '\x01';
  }
  if (__this_00 == (System_String *)0x0) {
    return;
  }
  if ((in_stack_00000000->_length == 0) &&
     (iVar1 = System.String::get_Length(__this_00,(void *)0x0),
     iVar1 < in_stack_00000000->_maxCapacity)) {
    iVar1 = System.String::get_Length(__this_00,(void *)0x0);
    pSVar4 = in_stack_00000000->_str;
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar4,(void *)0x0);
    if (iVar2 < iVar1) {
      iVar1 = System.String::get_Length(__this_00,(void *)0x0);
      in_stack_00000000->_length = iVar1;
      in_stack_00000000->_str = __this_00;
      in_stack_00000000->_cached_str = __this_00;
      return;
    }
  }
  iVar2 = in_stack_00000000->_length;
  iVar1 = System.String::get_Length(__this_00,(void *)0x0);
  iVar1 = iVar1 + iVar2;
  pvVar3 = extraout_r2;
  if (in_stack_00000000->_cached_str == (void *)0x0) {
    pSVar4 = in_stack_00000000->_str;
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar4,(void *)0x0);
    pvVar3 = extraout_r2_00;
    if (iVar1 <= iVar2) goto LAB_00936c64;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(in_stack_00000000,iVar1,pvVar3);
LAB_00936c64:
  targetIndex = in_stack_00000000->_length;
  pSVar4 = in_stack_00000000->_str;
  iVar2 = System.String::get_Length(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.String::CharCopy((void *)0x0,pSVar4,targetIndex,__this_00,0,iVar2,(void *)0x0);
  in_stack_00000000->_length = iVar1;
  return;
}
