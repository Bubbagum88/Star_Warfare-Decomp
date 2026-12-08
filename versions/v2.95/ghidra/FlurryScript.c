// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlurryScript___ctor (FlurryScript_o* __this, const MethodInfo* method);
// RVA 0x195d94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_ctor(FlurryScript *__this,void *method)

{
  return;
}



// void FlurryScript___InitAds (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195d9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_InitAds(void *__this,void *method)

{
  if (puRam0141df90 == (undefined *)0x0) {
    puRam0141df90 = PTR_FUN_0127e8d8;
  }
  return;
}



// void FlurryScript__InitAds (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195dcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::InitAds(void *__this,void *method)

{
  if (puRam0141df90 == (undefined *)0x0) {
    puRam0141df90 = PTR_FUN_0127e8d8;
  }
  return;
}



// void FlurryScript___PlayFlurryVideo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_PlayFlurryVideo(void *__this,void *method)

{
  if (puRam0141df94 == (undefined *)0x0) {
    puRam0141df94 = PTR_FUN_0127e8f8;
  }
  return;
}



// void FlurryScript__PlayFlurryVideo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195e1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::PlayFlurryVideo(void *__this,void *method)

{
  if (puRam0141df94 == (undefined *)0x0) {
    puRam0141df94 = PTR_FUN_0127e8f8;
  }
  return;
}



// void FlurryScript___Tapjoy (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195e44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_Tapjoy(void *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (puRam0141df98 == (undefined *)0x0) {
    puRam0141df98 = PTR_FUN_0127e90c;
  }
  _NSLog(0x12e5108,0x12e5118);
  uVar1 = uRam0135dc10;
  uVar2 = func_0x0001a168();
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_showOffersWithViewController__01355924,uVar2);
  return;
}



// void FlurryScript__Tapjoy (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195e6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::Tapjoy(void *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (puRam0141df98 == (undefined *)0x0) {
    puRam0141df98 = PTR_FUN_0127e90c;
  }
  _NSLog(0x12e5108,0x12e5118);
  uVar1 = uRam0135dc10;
  uVar2 = func_0x0001a168();
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_showOffersWithViewController__01355924,uVar2);
  return;
}



// void FlurryScript___MoreGame (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195e94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_MoreGame(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141df9c == (undefined *)0x0) {
    puRam0141df9c = PTR_FUN_0127e8e0;
  }
  _NSLog(0x12e50f8);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_ShowFlurryMoreGame_01355920);
  return;
}



// void FlurryScript__MoreGame (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195ebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::MoreGame(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141df9c == (undefined *)0x0) {
    puRam0141df9c = PTR_FUN_0127e8e0;
  }
  _NSLog(0x12e50f8);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_ShowFlurryMoreGame_01355920);
  return;
}



// void FlurryScript___PlayAdcolonyVideo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195ee4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_PlayAdcolonyVideo(void *__this,void *method)

{
  if (puRam0141dfa0 == (undefined *)0x0) {
    puRam0141dfa0 = PTR_FUN_0127e8e8;
  }
  _NSLog(0x12e5128);
  _objc_msgSend(uRam0135dc14,PTR_s_playVideoAdForZone_withDelegate__01355928,0x12e4ca8,0,1,1);
  return;
}



// void FlurryScript__PlayAdcolonyVideo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::PlayAdcolonyVideo(void *__this,void *method)

{
  if (puRam0141dfa0 == (undefined *)0x0) {
    puRam0141dfa0 = PTR_FUN_0127e8e8;
  }
  _NSLog(0x12e5128);
  _objc_msgSend(uRam0135dc14,PTR_s_playVideoAdForZone_withDelegate__01355928,0x12e4ca8,0,1,1);
  return;
}



// void FlurryScript___PlayAppLovin (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195f34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_PlayAppLovin(void *__this,void *method)

{
  if (puRam0141dfa4 == (undefined *)0x0) {
    puRam0141dfa4 = PTR_FUN_0127e8ec;
  }
  return;
}



// void FlurryScript__PlayAppLovin (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195f5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::PlayAppLovin(void *__this,void *method)

{
  if (puRam0141dfa4 == (undefined *)0x0) {
    puRam0141dfa4 = PTR_FUN_0127e8ec;
  }
  return;
}



// void FlurryScript___PlayAppLovinVideo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195f84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_PlayAppLovinVideo(void *__this,void *method)

{
  if (puRam0141dfa8 == (undefined *)0x0) {
    puRam0141dfa8 = PTR_FUN_0127e8f0;
  }
  return;
}



// void FlurryScript__PlayAppLovinVideo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195fac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::PlayAppLovinVideo(void *__this,void *method)

{
  if (puRam0141dfa8 == (undefined *)0x0) {
    puRam0141dfa8 = PTR_FUN_0127e8f0;
  }
  return;
}



// void FlurryScript___SendAppStatus (Il2CppObject* __this, uint8_t status, const MethodInfo* method);
// RVA 0x195fd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_SendAppStatus(void *__this,byte status,void *method)

{
  if (puRam0141dfac == (undefined *)0x0) {
    puRam0141dfac = PTR_FUN_0127e904;
  }
  bRam013d0b84 = status;
  return;
}



// void FlurryScript__SendAppStatus (Il2CppObject* __this, uint8_t status, const MethodInfo* method);
// RVA 0x195ff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::SendAppStatus(void *__this,byte status,void *method)

{
  if (puRam0141dfac == (undefined *)0x0) {
    puRam0141dfac = PTR_FUN_0127e904;
  }
  bRam013d0b84 = status;
  return;
}



// void FlurryScript___SendAdScale (Il2CppObject* __this, uint8_t scale, const MethodInfo* method);
// RVA 0x19601c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_SendAdScale(void *__this,byte scale,void *method)

{
  undefined4 uVar1;
  
  uRam01368d80 = (uint)scale;
  if (puRam0141dfb0 == (undefined *)0x0) {
    puRam0141dfb0 = PTR_FUN_0127e900;
  }
  uVar1 = _objc_msgSend(uRam0135daf8,PTR_s_stringWithFormat__01354ea8,0x12e4928);
  _NSLog(0x12e50e8,uVar1);
  return;
}



// void FlurryScript__SendAdScale (Il2CppObject* __this, uint8_t scale, const MethodInfo* method);
// RVA 0x196040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::SendAdScale(void *__this,byte scale,void *method)

{
  undefined4 uVar1;
  
  uRam01368d80 = (uint)scale;
  if (puRam0141dfb0 == (undefined *)0x0) {
    puRam0141dfb0 = PTR_FUN_0127e900;
  }
  uVar1 = _objc_msgSend(uRam0135daf8,PTR_s_stringWithFormat__01354ea8,0x12e4928);
  _NSLog(0x12e50e8,uVar1);
  return;
}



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



// void FlurryScript__ShowNotification (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x19608c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::ShowNotification(void *__this,void *method)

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



// void FlurryScript___CloseNotification (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1960b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_CloseNotification(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uStack_84;
  int iStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  int iStack_24;
  
  if (puRam0141dfb8 == (undefined *)0x0) {
    puRam0141dfb8 = PTR_FUN_0127e8cc;
  }
  iVar10 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_24 = iVar10;
  uVar6 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  iVar7 = _objc_msgSend(uVar6,PTR_s_scheduledLocalNotifications_01355960);
  puVar4 = PTR_s_countByEnumeratingWithState_obje_013553c4;
  if (iVar7 != 0) {
    iStack_80 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piStack_7c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_74 = 0;
    uStack_84 = 0;
    iStack_70 = iStack_80;
    piStack_6c = piStack_7c;
    uStack_68 = uStack_78;
    uVar8 = _objc_msgSend(iVar7,PTR_s_countByEnumeratingWithState_obje_013553c4,&uStack_84,
                          auStack_64,0x10);
    puVar3 = PTR_s_userInfo_01355228;
    puVar2 = PTR_s_isEqualToString__01354f50;
    puVar1 = PTR_s_objectForKey__01354f00;
    if (uVar8 != 0) {
      iVar13 = *piStack_7c;
      do {
        uVar11 = 0;
        do {
          if (*piStack_7c != iVar13) {
            _objc_enumerationMutation(iVar7);
          }
          uVar12 = *(undefined4 *)(iStack_80 + uVar11 * 4);
          iVar10 = _objc_msgSend(uVar12,puVar3);
          if (iVar10 != 0) {
            uVar9 = _objc_msgSend(iVar10,puVar1,0x12e5158);
            cVar5 = _objc_msgSend(uVar9,puVar2,0x12e5148);
            if (cVar5 != '\0') {
              iVar7 = _objc_msgSend(uVar12,PTR_s_retain_01354ef8);
              iVar10 = *(int *)PTR____stack_chk_guard_0127c00c;
              if (iVar7 == 0) goto LAB_0023678e;
              goto LAB_002367bc;
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar8);
        uVar8 = _objc_msgSend(iVar7,puVar4,&uStack_84,auStack_64,0x10);
        iVar10 = *(int *)PTR____stack_chk_guard_0127c00c;
      } while (uVar8 != 0);
    }
LAB_0023678e:
    uVar12 = _objc_msgSend(uRam0135dc6c,PTR_s_alloc_01354ed0);
    iVar7 = _objc_msgSend(uVar12,PTR_s_init_01354eb0);
    if (iVar7 != 0) {
LAB_002367bc:
      _NSLog(0x12e5178);
      _objc_msgSend(uVar6,PTR_s_cancelAllLocalNotifications_01355938);
      goto LAB_002367ec;
    }
  }
  _NSLog(0x12e5188);
LAB_002367ec:
  if (iVar10 == iStack_24) {
    return;
  }
  ___stack_chk_fail();
  _NSLog(0x12e5198,0x12e5118);
  uVar6 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar6 = _objc_msgSend(uVar6,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar6,PTR_s_SplaunchOfferWall_01355964);
  return;
}



// void FlurryScript__CloseNotification (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1960dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::CloseNotification(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uStack_84;
  int iStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  int iStack_24;
  
  if (puRam0141dfb8 == (undefined *)0x0) {
    puRam0141dfb8 = PTR_FUN_0127e8cc;
  }
  iVar10 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_24 = iVar10;
  uVar6 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  iVar7 = _objc_msgSend(uVar6,PTR_s_scheduledLocalNotifications_01355960);
  puVar4 = PTR_s_countByEnumeratingWithState_obje_013553c4;
  if (iVar7 != 0) {
    iStack_80 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piStack_7c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_74 = 0;
    uStack_84 = 0;
    iStack_70 = iStack_80;
    piStack_6c = piStack_7c;
    uStack_68 = uStack_78;
    uVar8 = _objc_msgSend(iVar7,PTR_s_countByEnumeratingWithState_obje_013553c4,&uStack_84,
                          auStack_64,0x10);
    puVar3 = PTR_s_userInfo_01355228;
    puVar2 = PTR_s_isEqualToString__01354f50;
    puVar1 = PTR_s_objectForKey__01354f00;
    if (uVar8 != 0) {
      iVar13 = *piStack_7c;
      do {
        uVar11 = 0;
        do {
          if (*piStack_7c != iVar13) {
            _objc_enumerationMutation(iVar7);
          }
          uVar12 = *(undefined4 *)(iStack_80 + uVar11 * 4);
          iVar10 = _objc_msgSend(uVar12,puVar3);
          if (iVar10 != 0) {
            uVar9 = _objc_msgSend(iVar10,puVar1,0x12e5158);
            cVar5 = _objc_msgSend(uVar9,puVar2,0x12e5148);
            if (cVar5 != '\0') {
              iVar7 = _objc_msgSend(uVar12,PTR_s_retain_01354ef8);
              iVar10 = *(int *)PTR____stack_chk_guard_0127c00c;
              if (iVar7 == 0) goto LAB_0023678e;
              goto LAB_002367bc;
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar8);
        uVar8 = _objc_msgSend(iVar7,puVar4,&uStack_84,auStack_64,0x10);
        iVar10 = *(int *)PTR____stack_chk_guard_0127c00c;
      } while (uVar8 != 0);
    }
LAB_0023678e:
    uVar12 = _objc_msgSend(uRam0135dc6c,PTR_s_alloc_01354ed0);
    iVar7 = _objc_msgSend(uVar12,PTR_s_init_01354eb0);
    if (iVar7 != 0) {
LAB_002367bc:
      _NSLog(0x12e5178);
      _objc_msgSend(uVar6,PTR_s_cancelAllLocalNotifications_01355938);
      goto LAB_002367ec;
    }
  }
  _NSLog(0x12e5188);
LAB_002367ec:
  if (iVar10 == iStack_24) {
    return;
  }
  ___stack_chk_fail();
  _NSLog(0x12e5198,0x12e5118);
  uVar6 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar6 = _objc_msgSend(uVar6,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar6,PTR_s_SplaunchOfferWall_01355964);
  return;
}



// void FlurryScript___PairBladePad (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_PairBladePad(void *__this,void *method)

{
  if (puRam0141dfbc == (undefined *)0x0) {
    puRam0141dfbc = PTR_FUN_0127e8e4;
  }
  return;
}



// void FlurryScript__PairBladePad (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x19612c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::PairBladePad(void *__this,void *method)

{
  if (puRam0141dfbc == (undefined *)0x0) {
    puRam0141dfbc = PTR_FUN_0127e8e4;
  }
  return;
}



// void FlurryScript___PlayChartBoost (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_PlayChartBoost(void *__this,void *method)

{
  if (puRam0141dfc0 == (undefined *)0x0) {
    puRam0141dfc0 = PTR_FUN_0127e8f4;
  }
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)
            (uRam0135dc1c,PTR_s_showInterstitial__0135596c,*(undefined4 *)PTR_DAT_0127f26c);
  return;
}



// void FlurryScript__PlayChartBoost (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x19617c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::PlayChartBoost(void *__this,void *method)

{
  if (puRam0141dfc0 == (undefined *)0x0) {
    puRam0141dfc0 = PTR_FUN_0127e8f4;
  }
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)
            (uRam0135dc1c,PTR_s_showInterstitial__0135596c,*(undefined4 *)PTR_DAT_0127f26c);
  return;
}



// void FlurryScript___InitChartBoost (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1961a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_InitChartBoost(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfc4 == (undefined *)0x0) {
    puRam0141dfc4 = PTR_FUN_0127e8dc;
  }
  _NSLog(0x12e51a8);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_InitChartBoost_01355968);
  return;
}



// void FlurryScript__InitChartBoost (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1961cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::InitChartBoost(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfc4 == (undefined *)0x0) {
    puRam0141dfc4 = PTR_FUN_0127e8dc;
  }
  _NSLog(0x12e51a8);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_InitChartBoost_01355968);
  return;
}



// void FlurryScript___Fyber (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1961f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_Fyber(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfc8 == (undefined *)0x0) {
    puRam0141dfc8 = PTR_FUN_0127e8d0;
  }
  _NSLog(0x12e5198,0x12e5118);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_SplaunchOfferWall_01355964);
  return;
}



// void FlurryScript__PlayFyber (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x19621c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::PlayFyber(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfc8 == (undefined *)0x0) {
    puRam0141dfc8 = PTR_FUN_0127e8d0;
  }
  _NSLog(0x12e5198,0x12e5118);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_SplaunchOfferWall_01355964);
  return;
}



// void FlurryScript___CheckAdsRewards (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_CheckAdsRewards(void *__this,void *method)

{
  if (puRam0141dfcc == (undefined *)0x0) {
    puRam0141dfcc = PTR_FUN_0127e8c8;
  }
  return;
}



// void FlurryScript__CheckAdsRewards (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x19626c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::CheckAdsRewards(void *__this,void *method)

{
  if (puRam0141dfcc == (undefined *)0x0) {
    puRam0141dfcc = PTR_FUN_0127e8c8;
  }
  return;
}



// System_String_o* FlurryScript___GetCFUUID (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196294

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * FlurryScript::_GetCFUUID(void *__this,void *method)

{
  undefined4 uVar1;
  System_String *pSVar2;
  
  if (puRam0141dfd0 == (undefined *)0x0) {
    puRam0141dfd0 = PTR_FUN_0127e8d4;
  }
  uVar1 = FUN_002368e4();
  pSVar2 = (System_String *)func_0x00e92224();
  func_0x00e920dc(uVar1);
  return pSVar2;
}



// System_String_o* FlurryScript__GetCFUUID (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1962cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * FlurryScript::GetCFUUID(void *__this,void *method)

{
  undefined4 uVar1;
  System_String *pSVar2;
  
  if (puRam0141dfd0 == (undefined *)0x0) {
    puRam0141dfd0 = PTR_FUN_0127e8d4;
  }
  uVar1 = FUN_002368e4();
  pSVar2 = (System_String *)func_0x00e92224();
  func_0x00e920dc(uVar1);
  return pSVar2;
}



// void FlurryScript___PlayNativeX (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1962d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_PlayNativeX(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfd4 == (undefined *)0x0) {
    puRam0141dfd4 = PTR_FUN_0127e8fc;
  }
  _NSLog(0x12e51b8,0x12e5118);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_ShowNative_01355978);
  return;
}



// void FlurryScript__PlayNativeX (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1962f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::PlayNativeX(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfd4 == (undefined *)0x0) {
    puRam0141dfd4 = PTR_FUN_0127e8fc;
  }
  _NSLog(0x12e51b8,0x12e5118);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_ShowNative_01355978);
  return;
}



