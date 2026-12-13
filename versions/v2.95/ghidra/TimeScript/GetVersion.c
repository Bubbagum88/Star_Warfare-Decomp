// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* TimeScript__GetVersion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c0f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetVersion(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  GameApp *__this_01;
  UserState *pUVar2;
  int iVar3;
  UnityEngine_LocalNotification *__this_02;
  System_String *value;
  void *extraout_r0;
  void *pvVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int extraout_r3;
  System_String *unaff_r4;
  System_DateTime value_00;
  
  if (cRam0141e29c == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141e29c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c,method);
  BytesBuffer::_ctor(__this_00,0xff,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_01 != (GameApp *)0x0) &&
      (pUVar2 = GameApp::GetUserState(__this_01,(void *)0x0), pUVar2 != (UserState *)0x0)) &&
     (iVar3 = System.Int32::Parse((void *)0x0,pUVar2->version,(void *)0x0),
     __this_00 != (BytesBuffer *)0x0)) {
    BytesBuffer::AddInt(__this_00,iVar3,(void *)0x0);
    return __this_00->bytes;
  }
  func_0x00e899f0();
  if (cRam0141e2a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ee4c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x375);
    *(undefined4 *)PTR_DAT_0127ee4c = uVar1;
    cRam0141e2a8 = '\x01';
  }
  __this_02 = (UnityEngine_LocalNotification *)func_0x00e919f4(uVar1);
  UnityEngine.LocalNotification::_ctor(__this_02,(void *)0x0);
  if (__this_02 == (UnityEngine_LocalNotification *)0x0) {
    iVar3 = func_0x00e899f0();
    if (*(UnityEngine_WWW **)(iVar3 + 0xc) == (UnityEngine_WWW *)0x0) {
      return (void *)0x0;
    }
    UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)(iVar3 + 0xc),(void *)0x0);
    *(undefined4 *)(iVar3 + 0xc) = 0;
    return extraout_r0;
  }
  value_00.ticks._ticks._4_4_ = extraout_r2;
  value_00.ticks._ticks._0_4_ = extraout_r1;
  value_00.kind = extraout_r3;
  UnityEngine.LocalNotification::set_fireDate(__this_02,value_00,(void *)0x0);
  UnityEngine.LocalNotification::set_alertBody(__this_02,unaff_r4,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127ee4c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee4c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  value = UnityEngine.LocalNotification::get_defaultSoundName((void *)0x0,(void *)0x0);
  UnityEngine.LocalNotification::set_soundName(__this_02,value,(void *)0x0);
  UnityEngine.LocalNotification::set_applicationIconBadgeNumber(__this_02,1,(void *)0x0);
  if (pcRam0142481c == (code *)0x0) {
    pcRam0142481c =
         (code *)func_0x00e8c184("UnityEngine.NotificationServices::ScheduleLocalNotification(UnityEngine.LocalNotification)"
                                 ,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0050f228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar4 = (void *)(*pcRam0142481c)(__this_02);
  return pvVar4;
}
