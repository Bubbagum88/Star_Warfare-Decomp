// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript__GetReward (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x197348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::GetReward(MithrilRewardsScript *__this,void *method)

{
  char cVar1;
  bool bVar2;
  GameApp *__this_00;
  undefined4 uVar3;
  HttpRequestThread *__this_01;
  System_Threading_ThreadStart *__this_02;
  System_Threading_Thread *__this_03;
  int iVar4;
  GameApp *pGVar5;
  undefined *method_00;
  void *method_01;
  void *pvVar6;
  undefined8 uVar7;
  
  if (cRam0141dcb8 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141dcb8 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 != (GameApp *)0x0) {
    pGVar5->httpRequestSent = false;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 != (GameApp *)0x0) {
      method_00 = (undefined *)0x0;
      __this_00 = (GameApp *)(uint)bRam0141d774;
      if (__this_00 == (GameApp *)0x0) {
        uVar3 = func_0x00e8e7f8(0x260);
        *(undefined4 *)PTR_DAT_0127decc = uVar3;
        uVar3 = func_0x00e8e7f8(0x261);
        *(undefined4 *)PTR_DAT_0127df6c = uVar3;
        uVar3 = func_0x00e8e7f8(0x262);
        *(undefined4 *)PTR_DAT_0127df70 = uVar3;
        uVar3 = func_0x00e8e864(0x171);
        method_00 = PTR_DAT_0127dec8;
        *(undefined4 *)PTR_DAT_0127dec8 = uVar3;
        __this_00 = (GameApp *)0x1;
        bRam0141d774 = 1;
      }
      bVar2 = GameApp::IsConnectedToInternet(__this_00,method_00);
      cVar1 = '\0';
      if (bVar2) {
        cVar1 = pGVar5->httpRequestSent;
      }
      if (bVar2 && cVar1 == '\0') {
        __this_01 = (HttpRequestThread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127decc);
        HttpRequestThread::_ctor(__this_01,(void *)0x0);
        pvVar6 = *(void **)PTR_DAT_0127dec8;
        __this_02 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c)
        ;
        System.Threading.ThreadStart::_ctor(__this_02,__this_01,pvVar6,(void *)0x0);
        __this_03 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
        System.Threading.Thread::_ctor(__this_03,__this_02,(void *)0x0);
        if (__this_03 == (System_Threading_Thread *)0x0) {
          iVar4 = func_0x00e899f0();
          *(undefined4 *)(iVar4 + 8) = 0;
          return;
        }
        System.Threading.Thread::Start(__this_03,(void *)0x0);
        pGVar5->httpRequestSent = true;
      }
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  if (cRam0141dcbc == '\x01') {
    pvVar6 = *(void **)PTR_DAT_0127eae0;
  }
  else {
    pvVar6 = (void *)func_0x00e8f1d0(0x3e6);
    *(void **)PTR_DAT_0127eae0 = pvVar6;
    cRam0141dcbc = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
  pvVar6 = GetIAPValidation((MithrilRewardsScript *)uVar7,
                            (System_String *)((ulonglong)uVar7 >> 0x20),method_01);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)((MithrilRewardsScript *)uVar7,pvVar6);
  return;
}
