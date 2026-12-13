// AutoNeonScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoNeonScript__Start (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x3fed24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoNeonScript::Start(AutoNeonScript *__this,void *method)

{
  float extraout_r0;
  undefined4 uVar1;
  void *pvVar2;
  UnityEngine_GameObject *__this_00;
  uint uVar3;
  
  uVar3 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  while( true ) {
    pvVar2 = __this->neons;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
    pvVar2 = __this->neons;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UnityEngine_GameObject **)((int)pvVar2 + uVar3 * 4 + 0x10);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(__this_00,uVar3 == 0,(void *)0x0);
    uVar3 = uVar3 + 1;
  }
  __this->startIndex = 0;
  __this->inc = 1;
  return;
}
