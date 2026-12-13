// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlurryScript___ShowNotification (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196064

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_ShowNotification(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = PTR_s_sharedApplication_013551cc;
  if (puRam0141dfb4 == (undefined *)0x0) {
    puRam0141dfb4 = PTR_FUN_0127e908;
  }
  uVar2 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  _objc_msgSend(uVar2,PTR_s_cancelAllLocalNotifications_01355938);
  uVar2 = _objc_msgSend(uRam0135dc68,PTR_s_dateWithTimeIntervalSinceNow__0135593c,0,0x409c2000);
  uVar3 = _objc_msgSend(uRam0135dc6c,PTR_s_alloc_01354ed0);
  uVar3 = _objc_msgSend(uVar3,PTR_s_init_01354eb0);
  iVar4 = _objc_msgSend(uVar3,PTR_s_autorelease_013550f4);
  if (iVar4 != 0) {
    _objc_msgSend(iVar4,PTR_s_setFireDate__01355940,uVar2);
    uVar2 = _objc_msgSend(uRam0135dc70,PTR_s_defaultTimeZone_01355944);
    _objc_msgSend(iVar4,PTR_s_setTimeZone__01355948,uVar2);
    _objc_msgSend(iVar4,PTR_s_setSoundName__0135594c,
                  *(undefined4 *)PTR__UILocalNotificationDefaultSoundName_0127f270);
    _objc_msgSend(iVar4,PTR_s_setAlertBody__01355950,0x12e5138);
    _objc_msgSend(iVar4,PTR_s_setApplicationIconBadgeNumber__01355954,1);
    uVar2 = _objc_msgSend(uRam0135db98,PTR_s_dictionaryWithObject_forKey__013555a4,0x12e5148,
                          0x12e5158);
    _objc_msgSend(iVar4,PTR_s_setUserInfo__01355958,uVar2);
    uVar2 = _objc_msgSend(uRam0135db64,puVar1);
    _objc_msgSend(uVar2,PTR_s_scheduleLocalNotification__0135595c,iVar4);
    _NSLog(0x12e5168);
  }
  return;
}
