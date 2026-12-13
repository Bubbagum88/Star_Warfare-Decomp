// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__SendLocalNotification (TimeScript_o* __this, System_DateTime_o date, System_String_o* msg, const MethodInfo* method);
// RVA 0x1c1008

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::SendLocalNotification
               (TimeScript *__this,System_DateTime date,System_String *msg,void *method)

{
  undefined4 uVar1;
  UnityEngine_LocalNotification *__this_00;
  System_String *value;
  int iVar2;
  
  if (cRam0141e2a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ee4c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x375);
    *(undefined4 *)PTR_DAT_0127ee4c = uVar1;
    cRam0141e2a8 = '\x01';
  }
  __this_00 = (UnityEngine_LocalNotification *)func_0x00e919f4(uVar1);
  UnityEngine.LocalNotification::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (UnityEngine_LocalNotification *)0x0) {
    iVar2 = func_0x00e899f0();
    if (*(UnityEngine_WWW **)(iVar2 + 0xc) == (UnityEngine_WWW *)0x0) {
      return;
    }
    UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)(iVar2 + 0xc),(void *)0x0);
    *(undefined4 *)(iVar2 + 0xc) = 0;
    return;
  }
  UnityEngine.LocalNotification::set_fireDate(__this_00,date,(void *)0x0);
  UnityEngine.LocalNotification::set_alertBody(__this_00,msg,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127ee4c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee4c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  value = UnityEngine.LocalNotification::get_defaultSoundName((void *)0x0,(void *)0x0);
  UnityEngine.LocalNotification::set_soundName(__this_00,value,(void *)0x0);
  UnityEngine.LocalNotification::set_applicationIconBadgeNumber(__this_00,1,(void *)0x0);
  if (pcRam0142481c == (code *)0x0) {
    pcRam0142481c =
         (code *)func_0x00e8c184("UnityEngine.NotificationServices::ScheduleLocalNotification(UnityEngine.LocalNotification)"
                                 ,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0050f228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142481c)(__this_00);
  return;
}
