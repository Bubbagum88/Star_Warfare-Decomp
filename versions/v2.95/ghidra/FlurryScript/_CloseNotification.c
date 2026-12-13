// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
