// WWWBehaviorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WWWBehaviorScript__SendRequest (WWWBehaviorScript_o* __this, WWWRequest_o* request, const MethodInfo* method);
// RVA 0xb320b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::SendRequest(WWWBehaviorScript *__this,WWWRequest *request,void *method)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  void *pvVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  
  if (cRam00e761df == '\0') {
    func_0x00b9583c(0x3219);
    cRam00e761df = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameApp::IsConnectedToInternet(__this_00,(void *)0x0);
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
  (*pcRam00e75be4)(__this,pvVar4);
  return;
}
