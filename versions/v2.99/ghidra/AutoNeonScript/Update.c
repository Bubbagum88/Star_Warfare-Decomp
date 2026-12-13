// AutoNeonScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoNeonScript__Update (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x3fedd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoNeonScript::Update(AutoNeonScript *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar1;
  code *pcVar2;
  void *pvVar3;
  UnityEngine_GameObject *__this_00;
  uint uVar4;
  int iVar5;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->startTime <= __this->duration) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0_00;
  pvVar3 = __this->neons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) < 2) {
    return;
  }
  pvVar3 = __this->neons;
  uVar4 = __this->startIndex;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  __this_00 = *(UnityEngine_GameObject **)((int)pvVar3 + uVar4 * 4 + 0x10);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(__this_00,false,(void *)0x0);
  iVar5 = __this->inc + __this->startIndex;
  __this->startIndex = iVar5;
  pvVar3 = __this->neons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = __this->startIndex;
  if ((*(int *)((int)pvVar3 + 0xc) + -1 < iVar5) || ((int)uVar4 < 0)) {
    uVar4 = uVar4 - __this->inc;
    __this->startIndex = uVar4;
    __this->inc = -__this->inc;
  }
  pvVar3 = __this->neons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar5 = *(int *)((int)pvVar3 + uVar4 * 4 + 0x10);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar2 == (code *)0x0) {
      uVar1 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar1,0);
    }
    pcRam00e74e08 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(iVar5,1);
  return;
}
