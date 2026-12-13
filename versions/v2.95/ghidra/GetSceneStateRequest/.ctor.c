// GetSceneStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetSceneStateRequest___ctor (GetSceneStateRequest_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x1ac298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateRequest::_ctor(GetSceneStateRequest *__this,int hp,void *method)

{
  undefined4 uVar1;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar2;
  BytesBuffer *__this_02;
  
  if (cRam0141df7c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141df7c = '\x01';
  }
  Request::_ctor((Request *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    GameMode::IsVSMode(__this_01,(void *)0x0);
    __this->playerHp = hp;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141df80 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df80 = '\x01';
  }
  __this_02 = (BytesBuffer *)func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(__this_02,6,(void *)0x0);
  if (__this_02 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_02,0x65,(void *)0x0);
  BytesBuffer::AddByte(__this_02,4,(void *)0x0);
  BytesBuffer::AddInt(__this_02,*(int *)(iVar2 + 8),(void *)0x0);
  return;
}
