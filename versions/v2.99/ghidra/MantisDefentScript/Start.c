// MantisDefentScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisDefentScript__Start (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x29337c

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Start(MantisDefentScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  Timer *pTVar6;
  uint index;
  TimerInfo *pTVar7;
  int iVar8;
  
  if (cRam00e727b1 == '\0') {
    func_0x00b9583c(0x1a45);
    cRam00e727b1 = '\x01';
  }
  iVar8 = 4;
  do {
    piVar5 = __this->defentScript;
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    index = iVar8 - 4;
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Transform::GetChild(pUVar1,index,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar1,_DAT_00e68a68);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UISprite *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar5 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar5[3] <= index) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar5[iVar8] = (int)pUVar2;
    piVar5 = __this->defentOnebyOneScript;
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Transform::GetChild(pUVar1,index,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar1,_DAT_00e68a6c);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UISprite *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar5 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar5[3] <= index) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar5[iVar8] = (int)pUVar2;
    iVar8 = iVar8 + 1;
  } while (iVar8 != 7);
  pTVar6 = __this->showDefentTimer;
  if (pTVar6 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar7 = pTVar6->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar7 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar7->lastDoTime = extraout_r0;
  pTVar7 = pTVar6->info;
  if (pTVar7 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar7->interval = 2.0;
  pTVar6->start = true;
  return;
}
