// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* HttpRequest__Request (Il2CppObject* __this, System_Uri_o* uri, System_String_o* msg, int32_t tryTimes, const MethodInfo* method);
// RVA 0x16cd9c

/* WARNING: Removing unreachable block (ram,0x0017d9d4) */
/* WARNING: Removing unreachable block (ram,0x0017d850) */
/* WARNING: Removing unreachable block (ram,0x0017d9dc) */
/* WARNING: Removing unreachable block (ram,0x0017d848) */
/* WARNING: Removing unreachable block (ram,0x0017d90c) */
/* WARNING: Removing unreachable block (ram,0x0017d8ac) */
/* WARNING: Removing unreachable block (ram,0x0017d8c4) */
/* WARNING: Removing unreachable block (ram,0x0017d8d0) */
/* WARNING: Removing unreachable block (ram,0x0017d8d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::Request(void *__this,System_Uri *uri,System_String *msg,int tryTimes,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  int *args;
  undefined4 uVar3;
  System_String *pSVar4;
  System_Net_Sockets_TcpClient *__this_00;
  int iVar5;
  System_Net_Sockets_NetworkStream *stream;
  System_Text_Encoding *pSVar6;
  System_IO_MemoryStream *__this_01;
  int iVar7;
  System_IO_StreamReader *__this_02;
  undefined4 *puVar8;
  code *pcVar9;
  void *method_00;
  void *method_01;
  ushort uVar10;
  void *pvVar11;
  undefined4 uStack_28;
  
  if (cRam00e63082 == '\0') {
    func_0x00b9583c(0x14ed);
    cRam00e63082 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,msg,(void *)0x0);
  uVar3 = _DAT_00e63614;
  if (bVar1) {
    if (uri == (System_Uri *)0x0) {
      func_0x00bbf674();
      pSVar2 = System.Uri::get_PathAndQuery((System_Uri *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pSVar2 = System.Uri::get_PathAndQuery(uri,(void *)0x0);
    }
    pSVar4 = System.Uri::get_Host(uri,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Format((void *)0x0,_DAT_00e714b4,pSVar2,pSVar4,(void *)0x0);
  }
  else {
    func_0x00b89484(_DAT_00e63614);
    args = (int *)func_0x00bd28a4(uVar3,4);
    if (uri == (System_Uri *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = System.Uri::get_PathAndQuery(uri,(void *)0x0);
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pSVar2 != (System_String *)0x0) &&
       (iVar5 = func_0x00bcd4d4(pSVar2,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if (args[3] == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    args[4] = (int)pSVar2;
    if (uri == (System_Uri *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = System.Uri::get_Host(uri,(void *)0x0);
    if ((pSVar2 != (System_String *)0x0) &&
       (iVar5 = func_0x00bcd4d4(pSVar2,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)args[3] < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    args[5] = (int)pSVar2;
    if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    if (pSVar6 == (System_Text_Encoding *)0x0) {
      func_0x00bbf674();
    }
    uStack_28 = (**(code **)((int)pSVar6->klass + 0xe4))
                          (pSVar6,msg,*(undefined4 *)((int)pSVar6->klass + 0xe8));
    iVar5 = func_0x00bcd24c(_DAT_00e635dc,&uStack_28);
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((iVar5 != 0) && (iVar7 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*args + 0x18)), iVar7 == 0))
    {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)args[3] < 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    args[6] = iVar5;
    if ((msg != (System_String *)0x0) &&
       (iVar5 = func_0x00bcd4d4(msg,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)args[3] < 4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    args[7] = (int)msg;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Format((void *)0x0,_DAT_00e714b8,args,(void *)0x0);
  }
  __this_00 = (System_Net_Sockets_TcpClient *)func_0x00bcd2dc(_DAT_00e654e8);
  System.Net.Sockets.TcpClient::_ctor(__this_00,(void *)0x0);
  if (uri == (System_Uri *)0x0) {
    func_0x00bbf674();
  }
  pSVar4 = System.Uri::get_Host(uri,(void *)0x0);
  if (uri == (System_Uri *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Uri::get_Port(uri,(void *)0x0);
  if (__this_00 == (System_Net_Sockets_TcpClient *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.TcpClient::Connect(__this_00,pSVar4,iVar5,(void *)0x0);
  if (__this_00 == (System_Net_Sockets_TcpClient *)0x0) {
    func_0x00bbf674();
  }
  stream = System.Net.Sockets.TcpClient::GetStream(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar6 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)pSVar6->klass + 0x104))
                    (pSVar6,pSVar2,*(undefined4 *)((int)pSVar6->klass + 0x108));
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (stream == (System_Net_Sockets_NetworkStream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)stream->klass + 0x154))(stream,iVar5,0,*(undefined4 *)(iVar5 + 0xc));
  (**(code **)((int)stream->klass + 300))(stream,*(undefined4 *)((int)stream->klass + 0x130));
  iVar5 = GetStateCode((void *)0x0,stream,method_00);
  if (iVar5 == 200) {
    ParseHttpHeader((void *)0x0,stream,method_01);
    __this_01 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
    System.IO.MemoryStream::_ctor(__this_01,(void *)0x0);
    uVar3 = _DAT_00e635d8;
    func_0x00b89484(_DAT_00e635d8);
    iVar5 = func_0x00bd28a4(uVar3,0x5000);
    while( true ) {
      if (stream == (System_Net_Sockets_NetworkStream *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = (**(code **)((int)stream->klass + 0x184))
                        (stream,*(undefined4 *)((int)stream->klass + 0x188));
      if (iVar7 != 1) break;
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      iVar7 = (**(code **)((int)stream->klass + 0x134))(stream,iVar5,0,*(undefined4 *)(iVar5 + 0xc))
      ;
      if (iVar7 < 1) break;
      if (__this_01 == (System_IO_MemoryStream *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x154))(__this_01,iVar5,0,iVar7);
    }
    if (__this_01 == (System_IO_MemoryStream *)0x0) {
      func_0x00bbf674();
    }
    pcVar9 = *(code **)((int)__this_01->klass + 0x104);
    (*pcVar9)(__this_01,pcVar9,0,0);
    __this_02 = (System_IO_StreamReader *)func_0x00bcd2dc(_DAT_00e638ec);
    System.IO.StreamReader::_ctor(__this_02,(System_IO_Stream *)__this_01,(void *)0x0);
    if (__this_02 == (System_IO_StreamReader *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = (System_String *)
             (**(code **)((int)__this_02->klass + 0x10c))
                       (__this_02,*(undefined4 *)((int)__this_02->klass + 0x110));
    pvVar11 = __this_02->klass;
    if (*(ushort *)((int)pvVar11 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)((int)pvVar11 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
          puVar8 = (undefined4 *)
                   ((int)pvVar11 +
                   *(int *)(*(int *)((int)pvVar11 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0017d7bc;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)((int)pvVar11 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(__this_02,_DAT_00e6365c,0);
LAB_0017d7bc:
    (*(code *)*puVar8)(__this_02,puVar8[1]);
    if (stream == (System_Net_Sockets_NetworkStream *)0x0) goto LAB_0017d9a4;
  }
  else {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = (System_IO_MemoryStream *)0x0;
    pSVar2 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  System.IO.Stream::Dispose((System_IO_Stream *)stream,(void *)0x0);
LAB_0017d9a4:
  if (__this_00 != (System_Net_Sockets_TcpClient *)0x0) {
    System.Net.Sockets.TcpClient::Close(__this_00,(void *)0x0);
  }
  if (__this_01 != (System_IO_MemoryStream *)0x0) {
    System.IO.Stream::Dispose((System_IO_Stream *)__this_01,(void *)0x0);
  }
  return pSVar2;
}
