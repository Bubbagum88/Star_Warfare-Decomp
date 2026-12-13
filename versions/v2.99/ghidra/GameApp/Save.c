// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__Save (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15236c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::Save(GameApp *__this,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  undefined *puVar3;
  System_String *pSVar4;
  int iVar5;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  void *pvVar6;
  System_Array *__this_02;
  System_String *path;
  System_IO_FileStream *pSVar7;
  System_Array *array;
  UserState *pUVar8;
  
  puVar3 = (undefined *)(uint)bRam00e62ff4;
  if (puVar3 == (undefined *)0x0) {
    func_0x00b9583c(0x12c5);
    puVar3 = &UNK_00d00c44;
    method = (void *)0x1;
    bRam00e62ff4 = 1;
  }
  pUVar8 = __this->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674(puVar3,method);
  }
  if (pUVar8->bInit == false) {
    return;
  }
  pSVar4 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e71308,(void *)0x0);
  iVar5 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar5 == 0xb) {
    pSVar4 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e6c5c8,(void *)0x0);
  }
  bVar2 = System.IO.Directory::Exists((void *)0x0,pSVar4,(void *)0x0);
  if (!bVar2) {
    System.IO.Directory::CreateDirectory((void *)0x0,pSVar4,(void *)0x0);
  }
  __this_00 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
  System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_IO_BinaryWriter *)func_0x00bcd2dc(_DAT_00e63930);
  System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
  pUVar8 = __this->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SaveData(pUVar8,__this_01,(void *)0x0);
  if (__this_00 == (System_IO_MemoryStream *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = (void *)(**(code **)((int)__this_00->klass + 0x194))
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
  pUVar8 = __this->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UserState::CryptBuffer(pUVar8,pvVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,pSVar4,_DAT_00e7130c,(void *)0x0);
  pSVar7 = System.IO.File::Open((void *)0x0,path,2,(void *)0x0);
  if (__this_02 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (pSVar7 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar7->klass + 0x154))
            (pSVar7,__this_02,0,__this_02[1].monitor,*(undefined4 *)((int)pSVar7->klass + 0x158));
  if (pSVar7 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)pSVar7->klass + 300))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x130));
  }
  (**(code **)((int)pSVar7->klass + 0x114))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x118));
  uVar1 = _DAT_00e635d8;
  pvVar6 = __this_02[1].monitor;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar1,pvVar6);
  System.Array::CopyTo(__this_02,array,0,(void *)0x0);
  pUVar8 = __this->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = UserState::CryptMD5Buffer(pUVar8,array,(void *)0x0);
  pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e71310,(void *)0x0);
  pSVar7 = System.IO.File::Open((void *)0x0,pSVar4,2,(void *)0x0);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (pSVar7 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar7->klass + 0x154))
            (pSVar7,pvVar6,0,*(undefined4 *)((int)pvVar6 + 0xc),
             *(undefined4 *)((int)pSVar7->klass + 0x158));
  if (pSVar7 == (System_IO_FileStream *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)pSVar7->klass + 300))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x130));
  }
                    /* WARNING: Could not recover jumptable at 0x001627ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar7->klass + 0x114))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x118));
  return;
}
