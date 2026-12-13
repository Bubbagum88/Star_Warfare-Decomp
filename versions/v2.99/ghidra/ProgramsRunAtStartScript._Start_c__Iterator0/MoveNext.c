// ProgramsRunAtStartScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ProgramsRunAtStartScript__Start_c__Iterator0__MoveNext (ProgramsRunAtStartScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x31bb68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ProgramsRunAtStartScript.<Start>c__Iterator0::MoveNext(void *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  DeviceLogUI *pDVar5;
  UserState *pUVar6;
  void *pvVar7;
  BytesBuffer *__this_00;
  GameApp *pGVar8;
  System_String *pSVar9;
  UnityEngine_WaitForSeconds *__this_01;
  int iVar10;
  UnityEngine_WWW *pUVar11;
  DeviceLogUI *original;
  float seconds;
  byte bStack_19;
  
  if (cRam00e72a5e == '\0') {
    func_0x00b9583c(0x2b76);
    cRam00e72a5e = '\x01';
  }
  iVar10 = *(int *)((int)__this + 0x14);
  *(undefined4 *)((int)__this + 0x14) = 0xffffffff;
  iVar4 = 0;
  if (iVar10 == 1) {
    iVar4 = 4;
  }
  if (iVar10 == 0) {
    iVar4 = 3;
  }
  if (iVar4 == 3) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    if (pGVar8->AdsInit == false) {
      pDVar5 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e7191c,(void *)0x0);
      original = (DeviceLogUI *)0x0;
      if (pDVar5 != (DeviceLogUI *)0x0) {
        if (pDVar5->klass != _DAT_00e64608) {
          pDVar5 = (DeviceLogUI *)0x0;
        }
        original = pDVar5;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar5 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,original,_DAT_00e683b0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pDVar5,(void *)0x0);
      UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,original,_DAT_00e683b0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar8->AdsInit = true;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pSVar9 = AndroidPluginScript::GetAndroidId((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    GameApp::set_UUID(pGVar8,pSVar9,(void *)0x0);
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pSVar9 = AndroidPluginScript::GetMacAddress((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    GameApp::set_MacAddress(pGVar8,pSVar9,(void *)0x0);
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = GameApp::get_MacAddress(pGVar8,(void *)0x0);
    if (pSVar9 == (System_String *)0x0) {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar9 = _DAT_00e71924;
    }
    else {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = GameApp::get_MacAddress(pGVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar9 = System.String::Concat((void *)0x0,_DAT_00e71920,pSVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8(_DAT_00e64fe8);
    }
    if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
      if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = 0;
    }
    else {
      if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = 1;
    }
    GameApp::set_AppStatus(pGVar8,bVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    GameApp::set_AppSNSStatus(pGVar8,0,(void *)0x0);
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameApp::IsConnectedToInternet(pGVar8,(void *)0x0);
    if (!bVar1) goto LAB_0032c2d4;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = GameApp::GetUserState(pGVar8,(void *)0x0);
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = pUVar6->version;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,_DAT_00e71928,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar11,pSVar9,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 8) = pUVar11;
  }
  else {
    if (iVar4 != 4) {
      return false;
    }
    pUVar11 = *(UnityEngine_WWW **)((int)__this + 8);
  }
  if (pUVar11 == (UnityEngine_WWW *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.WWW::get_isDone(pUVar11,(void *)0x0);
  if (!bVar1) {
    __this_01 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
    UnityEngine.WaitForSeconds::_ctor(__this_01,seconds,(void *)0x3f000000);
    *(UnityEngine_WaitForSeconds **)((int)__this + 0xc) = __this_01;
    if (*(char *)((int)__this + 0x10) == '\0') {
      *(undefined4 *)((int)__this + 0x14) = 1;
      return true;
    }
    return true;
  }
  pUVar11 = *(UnityEngine_WWW **)((int)__this + 8);
  if (pUVar11 == (UnityEngine_WWW *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = UnityEngine.WWW::get_bytes(pUVar11,(void *)0x0);
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,pvVar7,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  if (sVar3 == 0) {
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    GameApp::set_AppSNSStatus(pGVar8,bVar2,(void *)0x0);
    bStack_19 = bVar2;
    pvVar7 = (void *)func_0x00bcd24c(_DAT_00e6379c,&bStack_19);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,_DAT_00e7192c,pvVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
  }
LAB_0032c2d4:
  *(undefined4 *)((int)__this + 0x14) = 0xffffffff;
  return false;
}
