// StateSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateSkill___ctor (StateSkill_o* __this, const MethodInfo* method);
// RVA 0x232988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSkill::_ctor(StateSkill *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e968 == '\0') {
    uVar1 = func_0x00e8e7f8(0x408);
    *(undefined4 *)PTR_DAT_0127f478 = uVar1;
    uVar1 = func_0x00e8e864(0x80000209);
    method = PTR_DAT_0127f420;
    *(undefined4 *)PTR_DAT_0127f420 = uVar1;
    cRam0141e968 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f478,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127f420);
  __this->mSkillList = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
