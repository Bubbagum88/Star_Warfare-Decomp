// GetCMISceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetCMISceneStateResponse___ctor (GetCMISceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetCMISceneStateResponse::_ctor(GetCMISceneStateResponse *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e0c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar1;
    uVar1 = func_0x00e8e864(0x80000175);
    method = PTR_DAT_0127df00;
    *(undefined4 *)PTR_DAT_0127df00 = uVar1;
    cRam0141e0c4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df00);
  __this->m_gifts = __this_00;
  return;
}
