// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeScript__GetPromotion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b7d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::GetPromotion(TimeScript *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  UserState *pUVar2;
  Promotion *pPVar3;
  System_String *pSVar4;
  code *pcVar5;
  undefined4 uVar6;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  void *pvVar7;
  
  if (cRam00e72303 == '\0') {
    func_0x00b9583c(0x2997);
    cRam00e72303 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = GameApp::GetUserState(__this_00,(void *)0x0);
  pPVar3 = (Promotion *)0x0;
  if (pUVar2 != (UserState *)0x0) {
    pPVar3 = pUVar2->m_promotion;
  }
  if (pUVar2 != (UserState *)0x0 && pPVar3 != (Promotion *)0x0) {
    pvVar7 = pPVar3->m_salesOff;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<int,_float>::Clear(pvVar7,_DAT_00e69404);
  }
  pSVar4 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e71100,(void *)0x0);
  pvVar7 = extraout_r1;
  if (!bVar1) {
    pSVar4 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e70f48,(void *)0x0);
    pvVar7 = extraout_r1_00;
    if (!bVar1) {
      pSVar4 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e7126c,(void *)0x0);
      pvVar7 = extraout_r1_01;
      if (!bVar1) {
        pSVar4 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e716c4,(void *)0x0);
        pvVar7 = extraout_r1_02;
        if (!bVar1) {
          return;
        }
      }
    }
  }
  pvVar7 = GetLocalNotification(__this,pvVar7);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)__this,pvVar7,(void *)0x0);
  pvVar7 = GetSalesOff(__this,method_00);
  if (pcRam00e75be4 == (code *)0x0) {
    pcVar5 = (code *)func_0x00bebd04(&UNK_00c496aa);
    if (pcVar5 == (code *)0x0) {
      uVar6 = func_0x00bc07f0(&UNK_00c496aa);
      func_0x00bbf534(uVar6,0);
    }
    pcRam00e75be4 = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae3724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75be4)(__this,pvVar7);
  return;
}
