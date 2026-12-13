// RobotUIScript.<LoginUsers>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool RobotUIScript__LoginUsers_c__Iterator0__MoveNext (RobotUIScript__LoginUsers_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x1b5d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RobotUIScript.<LoginUsers>c__Iterator0::MoveNext(void *__this,void *method)

{
  int iVar1;
  UnityEngine_WaitForSeconds *__this_00;
  int iVar2;
  void *method_00;
  void *extraout_r1;
  bool bVar3;
  RobotUIScript *__this_01;
  float seconds;
  
  if (cRam00e723e6 == '\0') {
    func_0x00b9583c(0x2b4d);
    cRam00e723e6 = '\x01';
  }
  iVar2 = *(int *)((int)__this + 0x1c);
  *(undefined4 *)((int)__this + 0x1c) = 0xffffffff;
  iVar1 = 0;
  bVar3 = false;
  if (iVar2 == 1) {
    iVar1 = 4;
  }
  if (iVar2 == 0) {
    iVar1 = 3;
  }
  if (iVar1 == 4) {
    iVar1 = *(int *)((int)__this + 8) + 1;
  }
  else {
    if (iVar1 != 3) {
      return false;
    }
    iVar1 = *(int *)((int)__this + 0x10);
    if (iVar1 == 0) {
      func_0x00bbf674();
      iVar2 = System.Int32::Parse((void *)0x0,pSRam00000028,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar2 = System.Int32::Parse((void *)0x0,*(System_String **)(iVar1 + 0x28),(void *)0x0);
    }
    *(int *)(iVar1 + 0x24) = iVar2;
    iVar1 = 0;
  }
  *(int *)((int)__this + 8) = iVar1;
  method_00 = *(void **)((int)__this + 0xc);
  if (iVar1 < (int)method_00) {
    __this_01 = *(RobotUIScript **)((int)__this + 0x10);
    if (__this_01 == (RobotUIScript *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r1;
    }
    RobotUIScript::LoginUser(__this_01,method_00);
    __this_00 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
    UnityEngine.WaitForSeconds::_ctor(__this_00,seconds,(void *)0x3f000000);
    *(UnityEngine_WaitForSeconds **)((int)__this + 0x14) = __this_00;
    bVar3 = true;
    if (*(char *)((int)__this + 0x18) == '\0') {
      *(undefined4 *)((int)__this + 0x1c) = 1;
    }
  }
  else {
    *(undefined4 *)((int)__this + 0x1c) = 0xffffffff;
  }
  return bVar3;
}
