// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* SwBackgroundLoginRequest__GetUrl (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17c520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwBackgroundLoginRequest::GetUrl(SwBackgroundLoginRequest *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  System_String *pSVar3;
  UserState *__this_00;
  System_String *pSVar4;
  void *pvVar5;
  SwLoginRequest *__this_01;
  int *values;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  void *method_00;
  undefined8 uVar9;
  uint auStack_28 [4];
  
  if (cRam00e722b1 == '\0') {
    func_0x00b9583c(0x28b5);
    cRam00e722b1 = '\x01';
  }
  auStack_28[3] = 0;
  auStack_28[2] = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = GameApp::get_UUID(pGVar2,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetFirstLunchApp(__this_00,(void *)0x0);
  auStack_28[3] = (uint)bVar1;
  pSVar4 = WWWRequest::Hash((WWWRequest *)__this,pSVar3,(void *)0x0);
  __this->mSign = pSVar4;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71c90,pSVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
  auStack_28[1] = 2;
  pvVar5 = (void *)func_0x00bcd24c(_DAT_00e65b80,auStack_28 + 1);
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71c94,pvVar5,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
  pSVar4 = UnityEngine.SystemInfo::get_deviceModel((void *)0x0,(void *)0x0);
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71c98,pSVar4,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
  pSVar4 = UnityEngine.SystemInfo::get_operatingSystem((void *)0x0,(void *)0x0);
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71c9c,pSVar4,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
  auStack_28[0] = (uint)bVar1;
  pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_28);
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71ca0,pvVar5,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71ca4,__this->mSign,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
  pSVar4 = SwLoginRequest::get_REGIST_SERVER_ADDRESS(__this_01,method_00);
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71ca8,pSVar4,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
  uVar7 = _DAT_00e6372c;
  func_0x00b89484(_DAT_00e6372c);
  values = (int *)func_0x00bd28a4(uVar7,0xe);
  if (values == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((_DAT_00e71cac != 0) &&
     (iVar6 = func_0x00bcd4d4(_DAT_00e71cac,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  iVar6 = _DAT_00e71cac;
  uVar9 = CONCAT44(values[3],&DAT_00e71cac);
  if (values[3] == 0) {
    uVar7 = func_0x00bc04b4();
    uVar9 = func_0x00bbf534(uVar7,0);
  }
  values[4] = iVar6;
  pSVar4 = SwLoginRequest::get_REGIST_SERVER_ADDRESS
                     ((SwLoginRequest *)uVar9,(void *)((ulonglong)uVar9 >> 0x20));
  if ((pSVar4 != (System_String *)0x0) &&
     (iVar6 = func_0x00bcd4d4(pSVar4,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)values[3] < 2) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[5] = (int)pSVar4;
  if ((_DAT_00e71cb0 != 0) &&
     (iVar6 = func_0x00bcd4d4(_DAT_00e71cb0,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  iVar6 = _DAT_00e71cb0;
  if ((uint)values[3] < 3) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[6] = iVar6;
  pSVar3 = WWWRequest::ToBase64String((WWWRequest *)__this,pSVar3,(void *)0x0);
  if ((pSVar3 != (System_String *)0x0) &&
     (iVar6 = func_0x00bcd4d4(pSVar3,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)values[3] < 4) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[7] = (int)pSVar3;
  if ((_DAT_00e71cb4 != 0) &&
     (iVar6 = func_0x00bcd4d4(_DAT_00e71cb4,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  iVar6 = _DAT_00e71cb4;
  if ((uint)values[3] < 5) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[8] = iVar6;
  auStack_28[2] = 2;
  pSVar3 = (System_String *)func_0x00891a7c(auStack_28 + 2,0);
  pSVar3 = WWWRequest::ToBase64String((WWWRequest *)__this,pSVar3,(void *)0x0);
  if ((pSVar3 != (System_String *)0x0) &&
     (iVar6 = func_0x00bcd4d4(pSVar3,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)values[3] < 6) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[9] = (int)pSVar3;
  if ((_DAT_00e71cb8 != 0) &&
     (iVar6 = func_0x00bcd4d4(_DAT_00e71cb8,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  iVar6 = _DAT_00e71cb8;
  if ((uint)values[3] < 7) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[10] = iVar6;
  pSVar3 = UnityEngine.SystemInfo::get_deviceModel((void *)0x0,(void *)0x0);
  pSVar3 = WWWRequest::ToBase64String((WWWRequest *)__this,pSVar3,(void *)0x0);
  if ((pSVar3 != (System_String *)0x0) &&
     (iVar6 = func_0x00bcd4d4(pSVar3,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)values[3] < 8) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[0xb] = (int)pSVar3;
  if ((_DAT_00e71cbc != 0) &&
     (iVar6 = func_0x00bcd4d4(_DAT_00e71cbc,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  iVar6 = _DAT_00e71cbc;
  if ((uint)values[3] < 9) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[0xc] = iVar6;
  pSVar3 = UnityEngine.SystemInfo::get_operatingSystem((void *)0x0,(void *)0x0);
  pSVar3 = WWWRequest::ToBase64String((WWWRequest *)__this,pSVar3,(void *)0x0);
  if ((pSVar3 != (System_String *)0x0) &&
     (iVar6 = func_0x00bcd4d4(pSVar3,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)values[3] < 10) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[0xd] = (int)pSVar3;
  if ((_DAT_00e71cc0 != 0) &&
     (iVar6 = func_0x00bcd4d4(_DAT_00e71cc0,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  iVar6 = _DAT_00e71cc0;
  if ((uint)values[3] < 0xb) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[0xe] = iVar6;
  iVar6 = func_0x00891a7c(auStack_28 + 3,0);
  if ((iVar6 != 0) && (iVar8 = func_0x00bcd4d4(iVar6,*(undefined4 *)(*values + 0x18)), iVar8 == 0))
  {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)values[3] < 0xc) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[0xf] = iVar6;
  if ((_DAT_00e71cc4 != 0) &&
     (iVar6 = func_0x00bcd4d4(_DAT_00e71cc4,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  iVar6 = _DAT_00e71cc4;
  if ((uint)values[3] < 0xd) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[0x10] = iVar6;
  pvVar5 = __this->mSign;
  if ((pvVar5 != (void *)0x0) &&
     (iVar6 = func_0x00bcd4d4(pvVar5,*(undefined4 *)(*values + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)values[3] < 0xe) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  values[0x11] = (int)pvVar5;
  pSVar3 = System.String::Concat((void *)0x0,values,(void *)0x0);
  return pSVar3;
}
