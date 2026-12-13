// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__WaitVSRebirthEnd (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1f073c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::WaitVSRebirthEnd(InGameUIScript *__this,void *method)

{
  TouchInfo *pTVar1;
  undefined4 in_r12;
  undefined4 uStack_c;
  
  uStack_c = in_r12;
  if (((*(byte *)(**(int **)&__this[0x61ab].LoadingState + 0xb2) & 1) != 0) &&
     (*(int *)(**(int **)&__this[0x61ab].LoadingState + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&uStack_c,(void *)0x0);
  uRame3a0100c = uStack_c;
  uRame3a01014 = 0x200742;
  puRame3a01010 = (undefined1 *)register0x00000054;
  pTVar1 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar1,(void *)0x0);
  pTRame3a0101c = pTVar1;
  pTVar1 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar1,(void *)0x0);
  pTRame3a01020 = pTVar1;
  System.Object::_ctor((void *)0xe3a01000,(void *)0x0);
  return;
}
