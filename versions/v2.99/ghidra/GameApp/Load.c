// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t GameApp__Load (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1527e4

/* WARNING: Removing unreachable block (ram,0x00162bcc) */
/* WARNING: Removing unreachable block (ram,0x00162bd4) */
/* WARNING: Removing unreachable block (ram,0x00162bdc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte GameApp::Load(GameApp *__this,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  int iVar3;
  System_String *pSVar4;
  System_IO_FileStream *stream;
  System_IO_FileStream *stream_00;
  void *pvVar5;
  void *md5;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryReader *__this_01;
  void *method_00;
  UserState *pUVar6;
  byte bVar7;
  
  if (cRam00e62ff5 == '\0') {
    func_0x00b9583c(0x12c3);
    cRam00e62ff5 = '\x01';
  }
  pSVar2 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e71308,(void *)0x0);
  iVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar3 == 0xb) {
    pSVar2 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e6c5c8,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e7130c,(void *)0x0);
  bVar1 = System.IO.File::Exists((void *)0x0,pSVar4,(void *)0x0);
  bVar7 = 3;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e71310,(void *)0x0);
    bVar1 = System.IO.File::Exists((void *)0x0,pSVar4,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e7130c,(void *)0x0);
      stream = System.IO.File::Open((void *)0x0,pSVar4,3,(void *)0x0);
      pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e71310,(void *)0x0);
      stream_00 = System.IO.File::Open((void *)0x0,pSVar2,3,(void *)0x0);
      pUVar6 = __this->userState;
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = UserState::GetBytesFromStream(pUVar6,(System_IO_Stream *)stream,(void *)0x0);
      pUVar6 = __this->userState;
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      md5 = UserState::GetBytesFromStream(pUVar6,(System_IO_Stream *)stream_00,(void *)0x0);
      pUVar6 = __this->userState;
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UserState::VerifyMD5(pUVar6,pvVar5,md5,(void *)0x0);
      bVar7 = 2;
      if (bVar1) {
        pUVar6 = __this->userState;
        if (pUVar6 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar5 = UserState::DecryptBuffer(pUVar6,pvVar5,(void *)0x0);
        if (stream == (System_IO_FileStream *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)stream->klass + 0x114))
                  (stream,*(undefined4 *)((int)stream->klass + 0x118));
        if (stream_00 == (System_IO_FileStream *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)stream_00->klass + 0x114))
                  (stream_00,*(undefined4 *)((int)stream_00->klass + 0x118));
        __this_00 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
        System.IO.MemoryStream::_ctor(__this_00,pvVar5,(void *)0x0);
        __this_01 = (System_IO_BinaryReader *)func_0x00bcd2dc(_DAT_00e63ab4);
        System.IO.BinaryReader::_ctor(__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
        pUVar6 = __this->userState;
        if (pUVar6 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pSVar2 = UserState::LoadData(pUVar6,__this_01,(void *)0x0);
        if (__this_01 == (System_IO_BinaryReader *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_01->klass + 0xe4))
                  (__this_01,*(undefined4 *)((int)__this_01->klass + 0xe8));
        if (__this_00 == (System_IO_MemoryStream *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 0x114))
                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0x118));
        pUVar6 = __this->userState;
        if (pUVar6 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pSVar4 = pUVar6->version;
        if (pSVar2 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar7 = 0;
        bVar1 = System.String::Equals(pSVar2,pSVar4,(void *)0x0);
        if (!bVar1) {
          Save(__this,method_00);
        }
      }
    }
  }
  return bVar7;
}
