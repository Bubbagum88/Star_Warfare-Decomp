// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__WaitVSRebirthStart (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1f05f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::WaitVSRebirthStart(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  TouchInfo *__this_00;
  System_Collections_Hashtable *__this_01;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined1 auStack_90 [128];
  
  TouchInfo::_ctor((TouchInfo *)__this,(void *)0x0);
  pIRame3a0101c = __this;
  __this_00 = (TouchInfo *)func_0x00bcd2dc(*unaff_r7);
  TouchInfo::_ctor(__this_00,(void *)0x0);
  pTRame3a01020 = __this_00;
  __this_01 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(__this_01,(void *)0x0);
  uVar1 = _DAT_00e655b0;
  uRame3a01028 = 0x3f800000;
  pSRame3a01024 = __this_01;
  func_0x00b89484(_DAT_00e655b0);
  uRame3a0102c = func_0x00bd28a4(uVar1,2);
  func_0x00ae916c(auStack_90 + 0x80,0,0,0);
  uRame3a01080 = 0xffffffff;
  uRame3a0107c = 0xffffffff;
  uRame3a01078 = 0xffffffff;
  uRame3a01074 = 0xffffffff;
  uRame3a01084 = _DAT_00e6bcb4;
  uRame3a010b0 = 0x3f800000;
  uRame3a01030 = unaff_r6;
  uRame3a01034 = unaff_r6;
  uRame3a01060 = unaff_r6;
  uRame3a01064 = unaff_r6;
  System.Object::_ctor((void *)0xe3a01000,(void *)0x0);
  return;
}
