// WWWManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WWWManager__SendRequest (WWWManager_o* __this, WWWRequest_o* request, const MethodInfo* method);
// RVA 0xb323a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::SendRequest(WWWManager *__this,WWWRequest *request,void *method)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  void *pvVar4;
  GameApp *pGVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  WWWBehaviorScript *pWVar6;
  
  if (cRam00e761e2 == '\0') {
    func_0x00b9583c(0x3224);
    cRam00e761e2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameApp::IsConnectedToInternet(pGVar5,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pWVar6 = __this->mBehavior;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pWVar6,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pWVar6 = __this->mBehavior;
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e761df == '\0') {
    func_0x00b9583c(0x3219);
    cRam00e761df = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameApp::IsConnectedToInternet(pGVar5,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pvVar4 = extraout_r1;
  if (request == (WWWRequest *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r1_00;
  }
  pvVar4 = WWWRequest::Send(request,pvVar4);
  if (pcRam00e75be4 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c496aa);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c496aa);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75be4 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae3724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75be4)(pWVar6,pvVar4);
  return;
}
