// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__InitUserState (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x1173ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::InitUserState(StartMenuScript *__this,void *method)

{
  undefined4 uVar1;
  byte bVar2;
  bool bVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  AchievementState *__this_00;
  int iVar6;
  System_String *pSVar7;
  System_IO_MemoryStream *__this_01;
  System_IO_BinaryWriter *__this_02;
  void *pvVar8;
  System_Array *__this_03;
  System_String *path;
  System_IO_FileStream *pSVar9;
  System_Array *array;
  
  if (cRam00e62f4e == '\0') {
    func_0x00b9583c(0x275b);
    cRam00e62f4e = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  if (pUVar5->bInit != false) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameApp::Load(pGVar4,(void *)0x0);
  __this->loadResult = bVar2;
  if (bVar2 != 0) {
    if (pUVar5 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::Init(pUVar5,(void *)0x0);
  }
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
    UserState::InitProps((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
    UserState::InitArmorRewards((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
    UserState::InitRank((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
    UserState::UnLockEquip((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
    UserState::InitCompletedLevel((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
    __this_00 = UserState::get_Achievement((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UserState::InitProps(pUVar5,(void *)0x0);
    UserState::InitArmorRewards(pUVar5,(void *)0x0);
    UserState::InitRank(pUVar5,(void *)0x0);
    UserState::UnLockEquip(pUVar5,(void *)0x0);
    UserState::InitCompletedLevel(pUVar5,(void *)0x0);
    __this_00 = UserState::get_Achievement(pUVar5,(void *)0x0);
  }
  iVar6 = UserState::OwnedSuitCount(pUVar5,(void *)0x0);
  if (__this_00 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::GotNewAvatar(__this_00,iVar6,(void *)0x0);
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
    uRam00000014 = 1;
    func_0x00bbf674();
  }
  else {
    pUVar5->bInit = true;
  }
  bVar2 = UserState::GetRewardStatus(pUVar5,(void *)0x0);
  if (bVar2 != 1) {
    return;
  }
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
    UserState::SetRewardStatus((UserState *)0x0,2,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UserState::SetRewardStatus(pUVar5,2,(void *)0x0);
  }
  UserState::AddMithril(pUVar5,8,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e62ff4 == '\0') {
    func_0x00b9583c(0x12c5,0);
    cRam00e62ff4 = '\x01';
  }
  pUVar5 = pGVar4->userState;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  if (pUVar5->bInit == false) {
    return;
  }
  pSVar7 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,_DAT_00e71308,(void *)0x0);
  iVar6 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar6 == 0xb) {
    pSVar7 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,_DAT_00e6c5c8,(void *)0x0);
  }
  bVar3 = System.IO.Directory::Exists((void *)0x0,pSVar7,(void *)0x0);
  if (!bVar3) {
    System.IO.Directory::CreateDirectory((void *)0x0,pSVar7,(void *)0x0);
  }
  __this_01 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
  System.IO.MemoryStream::_ctor(__this_01,(void *)0x0);
  __this_02 = (System_IO_BinaryWriter *)func_0x00bcd2dc(_DAT_00e63930);
  System.IO.BinaryWriter::_ctor(__this_02,(System_IO_Stream *)__this_01,(void *)0x0);
  pUVar5 = pGVar4->userState;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SaveData(pUVar5,__this_02,(void *)0x0);
  if (__this_01 == (System_IO_MemoryStream *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = (void *)(**(code **)((int)__this_01->klass + 0x194))
                             (__this_01,*(undefined4 *)((int)__this_01->klass + 0x198));
  if (__this_01 == (System_IO_MemoryStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_01->klass + 0x114))
            (__this_01,*(undefined4 *)((int)__this_01->klass + 0x118));
  if (__this_02 == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_02->klass + 0xdc))
            (__this_02,*(undefined4 *)((int)__this_02->klass + 0xe0));
  pUVar5 = pGVar4->userState;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = UserState::CryptBuffer(pUVar5,pvVar8,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,pSVar7,_DAT_00e7130c,(void *)0x0);
  pSVar9 = System.IO.File::Open((void *)0x0,path,2,(void *)0x0);
  if (__this_03 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (pSVar9 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar9->klass + 0x154))
            (pSVar9,__this_03,0,__this_03[1].monitor,*(undefined4 *)((int)pSVar9->klass + 0x158));
  if (pSVar9 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)pSVar9->klass + 300))(pSVar9,*(undefined4 *)((int)pSVar9->klass + 0x130));
  }
  (**(code **)((int)pSVar9->klass + 0x114))(pSVar9,*(undefined4 *)((int)pSVar9->klass + 0x118));
  uVar1 = _DAT_00e635d8;
  pvVar8 = __this_03[1].monitor;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar1,pvVar8);
  System.Array::CopyTo(__this_03,array,0,(void *)0x0);
  pUVar5 = pGVar4->userState;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = UserState::CryptMD5Buffer(pUVar5,array,(void *)0x0);
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,_DAT_00e71310,(void *)0x0);
  pSVar9 = System.IO.File::Open((void *)0x0,pSVar7,2,(void *)0x0);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (pSVar9 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar9->klass + 0x154))
            (pSVar9,pvVar8,0,*(undefined4 *)((int)pvVar8 + 0xc),
             *(undefined4 *)((int)pSVar9->klass + 0x158));
  if (pSVar9 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)pSVar9->klass + 300))(pSVar9,*(undefined4 *)((int)pSVar9->klass + 0x130));
  }
                    /* WARNING: Could not recover jumptable at 0x001627ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar9->klass + 0x114))(pSVar9,*(undefined4 *)((int)pSVar9->klass + 0x118));
  return;
}
