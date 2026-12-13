// MantisDefentScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisDefentScript__Update (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x293568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Update(MantisDefentScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  undefined4 uVar2;
  float extraout_r0_00;
  TimerInfo *pTVar3;
  Timer *pTVar4;
  uint uVar5;
  FadeInAlphaAnimationScript *__this_00;
  int iVar6;
  void *pvVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  
  if (__this->display == false) {
    return;
  }
  pTVar4 = __this->showDefentTimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    iVar6 = 4;
    do {
      pvVar7 = __this->defentOnebyOneScript;
      uVar5 = iVar6 - 4;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar5) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      iVar8 = *(int *)((int)pvVar7 + iVar6 * 4);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      fVar9 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar8 + 0x10) = fVar9 * 0.05 + extraout_r0_00;
      pvVar7 = __this->defentScript;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar5) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      __this_00 = *(FadeInAlphaAnimationScript **)((int)pvVar7 + iVar6 * 4);
      if (__this_00 == (FadeInAlphaAnimationScript *)0x0) {
        func_0x00bbf674();
      }
      FadeInAlphaAnimationScript::FadeIn(__this_00,(void *)0x0);
      iVar6 = iVar6 + 1;
    } while (iVar6 != 7);
    pTVar4 = __this->showDefentTimer;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    pTVar3 = pTVar4->info;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar3 == (TimerInfo *)0x0) {
      func_0x00bbf674();
    }
    pTVar3->lastDoTime = extraout_r0;
    return;
  }
  return;
}
