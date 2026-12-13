// MithrilRewardsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MithrilRewardsScript__RewardMithril (MithrilRewardsScript_o* __this, System_String_o* msg, const MethodInfo* method);
// RVA 0x2a19d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::RewardMithril
               (MithrilRewardsScript *__this,System_String *msg,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  System_String *pSVar3;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  void *pvVar4;
  System_Array *__this_02;
  System_String *path;
  System_IO_FileStream *pSVar5;
  System_Array *array;
  int iVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  
  if (cRam00e727fe == '\0') {
    func_0x00b9583c(0x1b86);
    cRam00e727fe = '\x01';
  }
  iVar6 = System.Int32::Parse((void *)0x0,msg,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar6 = UnityEngine.Mathf::Clamp((void *)0x0,iVar6,0,0x32,(void *)0x0);
  if (0x31 < iVar6 - 1U) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::AddMithril(pUVar8,iVar6,(void *)0x0);
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e62ff4 == '\0') {
    func_0x00b9583c(0x12c5,0);
    cRam00e62ff4 = '\x01';
  }
  pUVar8 = pGVar7->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  if (pUVar8->bInit == false) {
    return;
  }
  pSVar3 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e71308,(void *)0x0);
  iVar6 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar6 == 0xb) {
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
  pUVar8 = pGVar7->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SaveData(pUVar8,__this_01,(void *)0x0);
  if (__this_00 == (System_IO_MemoryStream *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = (void *)(**(code **)((int)__this_00->klass + 0x194))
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
  pUVar8 = pGVar7->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UserState::CryptBuffer(pUVar8,pvVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,pSVar3,_DAT_00e7130c,(void *)0x0);
  pSVar5 = System.IO.File::Open((void *)0x0,path,2,(void *)0x0);
  if (__this_02 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (pSVar5 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar5->klass + 0x154))
            (pSVar5,__this_02,0,__this_02[1].monitor,*(undefined4 *)((int)pSVar5->klass + 0x158));
  if (pSVar5 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)pSVar5->klass + 300))(pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x130));
  }
  (**(code **)((int)pSVar5->klass + 0x114))(pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x118));
  uVar1 = _DAT_00e635d8;
  pvVar4 = __this_02[1].monitor;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar1,pvVar4);
  System.Array::CopyTo(__this_02,array,0,(void *)0x0);
  pUVar8 = pGVar7->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = UserState::CryptMD5Buffer(pUVar8,array,(void *)0x0);
  pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e71310,(void *)0x0);
  pSVar5 = System.IO.File::Open((void *)0x0,pSVar3,2,(void *)0x0);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (pSVar5 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar5->klass + 0x154))
            (pSVar5,pvVar4,0,*(undefined4 *)((int)pvVar4 + 0xc),
             *(undefined4 *)((int)pSVar5->klass + 0x158));
  if (pSVar5 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)pSVar5->klass + 300))(pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x130));
  }
                    /* WARNING: Could not recover jumptable at 0x001627ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar5->klass + 0x114))(pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x118));
  return;
}
