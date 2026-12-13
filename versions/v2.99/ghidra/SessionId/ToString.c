// SessionId - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* SessionId__ToString (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1cfc9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SessionId::ToString(SessionId *__this,void *method)

{
  ushort uVar1;
  System_NumberFormatter *__this_00;
  System_String *pSVar2;
  void *pvVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  int value;
  void *method_00;
  void *method_01;
  ulonglong uVar4;
  void *in_stack_ffffffe0;
  
  if (cRam00e746c2 == '\0') {
    func_0x00b9583c(0x161d,0);
    cRam00e746c2 = '\x01';
  }
  if (((*(byte *)((int)_DAT_00e637a4 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e637a4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = __this->_id;
  if (cRam00e743c2 == '\0') {
    func_0x00b9583c(0x1d98,value,0,0);
    cRam00e743c2 = '\x01';
  }
  uVar1 = *(ushort *)((int)_DAT_00e637a4 + 0xb1);
  uVar4 = (ulonglong)CONCAT24(uVar1,_DAT_00e637a4) & 0x100ffffffff;
  if (0xbebc1fe < value + 99999999U) {
    pvVar3 = _DAT_00e637a4;
    if (((uVar1 & 0x100) != 0) && (*(int *)((int)_DAT_00e637a4 + 0x60) == 0)) {
      pvVar3 = (void *)func_0x00ba83b8();
    }
    pSVar2 = System.NumberFormatter::NumberToString
                       (pvVar3,(System_String *)0x0,value,(void *)0x0,in_stack_ffffffe0);
    return pSVar2;
  }
  if (((uVar1 & 0x100) != 0) &&
     (uVar4 = CONCAT44(*(int *)((int)_DAT_00e637a4 + 0x60),_DAT_00e637a4),
     *(int *)((int)_DAT_00e637a4 + 0x60) == 0)) {
    uVar4 = func_0x00ba83b8();
  }
  __this_00 = System.NumberFormatter::GetInstance((void *)uVar4,(void *)(uVar4 >> 0x20));
  if (__this_00 == (System_NumberFormatter *)0x0) {
    func_0x00bbf674();
    pSVar2 = System.NumberFormatter::FastIntegerToString
                       ((System_NumberFormatter *)0x0,value,(void *)0x0,method_01);
    func_0x00bbf674();
    pvVar3 = extraout_r1_00;
  }
  else {
    pSVar2 = System.NumberFormatter::FastIntegerToString(__this_00,value,(void *)0x0,method_00);
    pvVar3 = extraout_r1;
  }
  System.NumberFormatter::Release(__this_00,pvVar3);
  return pSVar2;
}
