// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStateManager__OnApplicationQuit (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ef78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::OnApplicationQuit(UIStateManager *__this,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  System_String *pSVar3;
  int iVar4;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  void *pvVar5;
  System_Array *__this_02;
  System_String *path;
  System_IO_FileStream *pSVar6;
  System_Array *array;
  GameApp *pGVar7;
  GameMode *__this_03;
  NetworkManager *pNVar8;
  UserState *pUVar9;
  
  if (cRam00e7318a == '\0') {
    func_0x00b9583c(0x2edb);
    cRam00e7318a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (__this_03 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar8 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
    if (pNVar8 != (NetworkManager *)0x0) {
      NetworkManager::CloseConnection(pNVar8,(void *)0x0);
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar8 = GameApp::GetNetworkManagerIAP(pGVar7,(void *)0x0);
  if (pNVar8 != (NetworkManager *)0x0) {
    NetworkManager::CloseConnection(pNVar8,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e72140,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e62ff4 == '\0') {
    func_0x00b9583c(0x12c5,0);
    cRam00e62ff4 = '\x01';
  }
  pUVar9 = pGVar7->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  if (pUVar9->bInit == false) {
    return;
  }
  pSVar3 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e71308,(void *)0x0);
  iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar4 == 0xb) {
    pSVar3 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e6c5c8,(void *)0x0);
  }
  bVar2 = System.IO.Directory::Exists((void *)0x0,pSVar3,(void *)0x0);
  if (!bVar2) {
    System.IO.Directory::CreateDirectory((void *)0x0,pSVar3,(void *)0x0);
  }
  __this_00 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
  System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_IO_BinaryWriter *)func_0x00bcd2dc(_DAT_00e63930);
  System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
  pUVar9 = pGVar7->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SaveData(pUVar9,__this_01,(void *)0x0);
  if (__this_00 == (System_IO_MemoryStream *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = (void *)(**(code **)((int)__this_00->klass + 0x194))
                             (__this_00,*(undefined4 *)((int)__this_00->klass + 0x198));
  if (__this_00 == (System_IO_MemoryStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_00->klass + 0x114))
            (__this_00,*(undefined4 *)((int)__this_00->klass + 0x118));
  if (__this_01 == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_01->klass + 0xdc))
            (__this_01,*(undefined4 *)((int)__this_01->klass + 0xe0));
  pUVar9 = pGVar7->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UserState::CryptBuffer(pUVar9,pvVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,pSVar3,_DAT_00e7130c,(void *)0x0);
  pSVar6 = System.IO.File::Open((void *)0x0,path,2,(void *)0x0);
  if (__this_02 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (pSVar6 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar6->klass + 0x154))
            (pSVar6,__this_02,0,__this_02[1].monitor,*(undefined4 *)((int)pSVar6->klass + 0x158));
  if (pSVar6 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)pSVar6->klass + 300))(pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x130));
  }
  (**(code **)((int)pSVar6->klass + 0x114))(pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x118));
  uVar1 = _DAT_00e635d8;
  pvVar5 = __this_02[1].monitor;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar1,pvVar5);
  System.Array::CopyTo(__this_02,array,0,(void *)0x0);
  pUVar9 = pGVar7->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = UserState::CryptMD5Buffer(pUVar9,array,(void *)0x0);
  pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e71310,(void *)0x0);
  pSVar6 = System.IO.File::Open((void *)0x0,pSVar3,2,(void *)0x0);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (pSVar6 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar6->klass + 0x154))
            (pSVar6,pvVar5,0,*(undefined4 *)((int)pvVar5 + 0xc),
             *(undefined4 *)((int)pSVar6->klass + 0x158));
  if (pSVar6 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)pSVar6->klass + 300))(pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x130));
  }
                    /* WARNING: Could not recover jumptable at 0x001627ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar6->klass + 0x114))(pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x118));
  return;
}
