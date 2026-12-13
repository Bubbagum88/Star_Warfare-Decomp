// StatisticsBaseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsBaseUI__HandleEvent (StatisticsBaseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x125bd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::HandleEvent
               (StatisticsBaseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte flag;
  byte bVar1;
  bool bVar2;
  AudioManager *__this_00;
  GameApp *pGVar3;
  UnityEngine_WWW *pUVar4;
  Facebook *pFVar5;
  void *pvVar6;
  Lobby *pLVar7;
  int *piVar8;
  int *__this_01;
  int iVar9;
  void *pvVar10;
  int *piVar11;
  void *pvVar12;
  int iVar13;
  undefined4 uVar14;
  code *UNRECOVERED_JUMPTABLE;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int *extraout_r2_05;
  int *extraout_r2_06;
  int *extraout_r2_07;
  void *method_00;
  undefined4 unaff_r4;
  void *unaff_r5;
  UnityEngine_AndroidJavaObject *pUVar15;
  undefined4 unaff_r6;
  System_String *pSVar16;
  undefined4 unaff_r7;
  MessageBoxUI *pMVar17;
  System_String *pSVar18;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar19;
  void *pvVar20;
  
  uVar19 = CONCAT44(lparam,wparam);
  if (cRam00e62f93 == '\0') {
    uVar19 = func_0x00b9583c(0x279b);
    cRam00e62f93 = '\x01';
  }
  uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if ((UIClickButton *)control == __this->twitterImg) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8((int)uVar19,uVar14);
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameApp::IsConnectedToInternet(pGVar3,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = TwitterAndroid::isLoggedIn((void *)0x0,(void *)0x0);
      if (bVar2) {
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar16 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x44);
        pSVar18 = AndroidSwPluginScript::GetVersionUrl((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar18 = System.String::Concat((void *)0x0,pSVar16,_DAT_00e6bf74,pSVar18,(void *)0x0);
        UnityEngine.ScreenCapture::CaptureScreenshot((void *)0x0,_DAT_00e71064,(void *)0x0);
        pSVar16 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
        pSVar16 = System.String::Concat((void *)0x0,pSVar16,_DAT_00e71068,(void *)0x0);
        pUVar4 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
        UnityEngine.WWW::_ctor(pUVar4,pSVar16,(void *)0x0);
        if (pUVar4 == (UnityEngine_WWW *)0x0) {
          func_0x00bbf674();
        }
        pvVar6 = UnityEngine.WWW::get_bytes(pUVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (cRam00e76161 == '\0') {
          func_0x00b9583c(0x2ab1,pSVar18,pvVar6,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r11,
                          unaff_lr);
          cRam00e76161 = '\x01';
        }
        iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if (iVar13 != 0xb) {
          return;
        }
        if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uVar14 = _DAT_00e63614;
        iVar13 = **(int **)(_DAT_00e64fa8 + 0x50);
        func_0x00b89484(_DAT_00e63614);
        piVar11 = (int *)func_0x00bd28a4(uVar14,2);
        if (piVar11 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((pSVar18 != (System_String *)0x0) &&
           (iVar9 = func_0x00bcd4d4(pSVar18,*(undefined4 *)(*piVar11 + 0x18)), iVar9 == 0)) {
          uVar14 = func_0x00bc061c();
          func_0x00bbf534(uVar14,0);
        }
        if (piVar11[3] == 0) {
          uVar14 = func_0x00bc04b4();
          func_0x00bbf534(uVar14,0);
        }
        piVar11[4] = (int)pSVar18;
        if ((pvVar6 != (void *)0x0) &&
           (iVar9 = func_0x00bcd4d4(pvVar6,*(undefined4 *)(*piVar11 + 0x18)), iVar9 == 0)) {
          uVar14 = func_0x00bc061c();
          func_0x00bbf534(uVar14,0);
        }
        if ((uint)piVar11[3] < 2) {
          uVar14 = func_0x00bc04b4();
          func_0x00bbf534(uVar14,0);
        }
        piVar11[5] = (int)pvVar6;
        if (iVar13 == 0) {
          func_0x00bbf674();
        }
        pSVar18 = _DAT_00e70980;
      }
      else {
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar7 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        Lobby::set_IsPostingScoreToSocialNetwork(pLVar7,true,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (cRam00e7615d == '\0') {
          func_0x00b9583c(0x2ab2,0);
          cRam00e7615d = '\x01';
        }
        iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if (iVar13 != 0xb) {
          return;
        }
        if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar13 = **(int **)(_DAT_00e64fa8 + 0x50);
        if (iVar13 == 0) {
          func_0x00bbf674();
        }
        pSVar18 = _DAT_00e707d0;
        uVar14 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        piVar11 = (int *)func_0x00bd28a4(uVar14,0);
      }
      __this_01 = (int *)(uint)bRam00e749a3;
      piVar8 = piVar11;
      if (__this_01 == (int *)0x0) {
        func_0x00b9583c(0xb0,pSVar18,piVar11,0);
        __this_01 = (int *)0x56672f;
        bRam00e749a3 = 1;
        piVar8 = extraout_r2_05;
      }
      uVar14 = _DAT_00e63614;
      if (piVar11 == (int *)0x0) {
        func_0x00b89484(_DAT_00e63614);
        __this_01 = (int *)func_0x00bd28a4(uVar14,1);
        piVar8 = extraout_r2_06;
        piVar11 = __this_01;
      }
      iVar9 = *(int *)(iVar13 + 0xc);
      if (iVar9 == 0) {
        __this_01 = (int *)func_0x00bbf674();
        piVar8 = extraout_r2_07;
      }
      pvVar6 = *(void **)(iVar9 + 0xc);
      pSVar16 = UnityEngine._AndroidJNIHelper::GetSignature(__this_01,piVar11,piVar8);
      pvVar20 = (void *)0x0;
      pvVar10 = UnityEngine._AndroidJNIHelper::GetMethodID
                          (pSVar16,pvVar6,pSVar18,pSVar16,false,unaff_r5);
      pvVar12 = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar10,piVar11,method_00);
      iVar13 = *(int *)(iVar13 + 8);
      pvVar6 = pvVar12;
      if (iVar13 == 0) {
        pvVar6 = (void *)func_0x00bbf674();
      }
      UnityEngine.AndroidJNISafe::CallVoidMethod
                (pvVar6,*(void **)(iVar13 + 0xc),pvVar10,pvVar12,pvVar20);
      pvVar6 = pvVar12;
      if (cRam00e74993 == '\0') {
        func_0x00b9583c(0xf);
        cRam00e74993 = '\x01';
        pvVar6 = extraout_r2;
      }
      pvVar10 = (void *)0x0;
      piVar8 = (int *)&DAT_00e637ac;
      do {
        if (piVar11 == (int *)0x0) {
          func_0x00bbf674();
          pvVar6 = extraout_r2_00;
        }
        if (piVar11[3] <= (int)pvVar10) {
          return;
        }
        if ((void *)piVar11[3] <= pvVar10) {
          uVar14 = func_0x00bc04b4();
          func_0x00bbf534(uVar14,0);
          pvVar6 = extraout_r2_01;
        }
        if ((int *)piVar11[(int)pvVar10 + 4] != (int *)0x0) {
          iVar9 = *(int *)piVar11[(int)pvVar10 + 4];
          iVar13 = _DAT_00e6359c;
          if (iVar9 != _DAT_00e6359c) {
            iVar13 = _DAT_00e64354;
          }
          if (iVar9 != _DAT_00e6359c && iVar9 != iVar13) {
            pvVar6 = (void *)(uint)*(byte *)(*piVar8 + 0xac);
            if (((void *)(uint)*(byte *)(iVar9 + 0xac) < pvVar6) ||
               (*(int *)(*(int *)(iVar9 + 0x58) + (int)pvVar6 * 4 + -4) != *piVar8))
            goto LAB_0090b1b0;
          }
          if (pvVar12 == (void *)0x0) {
            func_0x00bbf674();
            pvVar6 = extraout_r2_02;
          }
          pvVar20 = *(void **)((int)pvVar12 + 0xc);
          if (pvVar20 <= pvVar10) {
            uVar14 = func_0x00bc04b4();
            pvVar20 = (void *)func_0x00bbf534(uVar14,0);
            pvVar6 = extraout_r2_03;
          }
          UnityEngine.AndroidJNISafe::DeleteLocalRef
                    (pvVar20,*(void **)((int)pvVar12 + (int)pvVar10 * 8 + 0x10),pvVar6);
          pvVar6 = extraout_r2_04;
        }
LAB_0090b1b0:
        pvVar10 = (void *)((int)pvVar10 + 1);
      } while( true );
    }
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar18 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
    if (pSVar18 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar18 = System.String::Replace(pSVar18,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
    pMVar17 = __this->msgUI;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  else {
    if ((UIClickButton *)control != __this->facebookImg) {
      pMVar17 = __this->msgUI;
      if ((MessageBoxUI *)control != pMVar17) {
        return;
      }
      if (pMVar17 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = MessageBoxUI::GetEventID(pMVar17,(void *)0x0);
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar13 = *(int *)(_DAT_00e650c4 + 0x50);
      if (bVar1 == *(byte *)(iVar13 + 0x17)) {
        __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
      }
      else {
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar13 = *(int *)(_DAT_00e650c4 + 0x50);
        }
        if (bVar1 != *(byte *)(iVar13 + 0x1a)) {
          return;
        }
        __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
      }
      pSVar18 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (__this_00 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(__this_00,pSVar18,(void *)0x0);
      if (command != 9) {
        return;
      }
      pMVar17 = __this->msgUI;
      if (pMVar17 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      UNRECOVERED_JUMPTABLE = *(code **)((int)pMVar17->klass + 0x11c);
      uVar14 = *(undefined4 *)((int)pMVar17->klass + 0x120);
      goto LAB_001362d0;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8((int)uVar19,uVar14);
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameApp::IsConnectedToInternet(pGVar3,(void *)0x0);
    if (bVar2) {
      UnityEngine.ScreenCapture::CaptureScreenshot((void *)0x0,_DAT_00e71064,(void *)0x0);
      if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f6c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = FacebookAndroid::isLoggedIn((void *)0x0,(void *)0x0);
      if (!bVar2) {
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar7 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        Lobby::set_IsPostingScoreToSocialNetwork(pLVar7,true,(void *)0x0);
        if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f6c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (cRam00e76087 == '\0') {
          func_0x00b9583c(0x1163,0);
          cRam00e76087 = '\x01';
        }
        if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f6c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uVar14 = _DAT_00e6372c;
        func_0x00b89484(_DAT_00e6372c);
        iVar13 = func_0x00bd28a4(uVar14,0);
        if (cRam00e76089 == '\0') {
          func_0x00b9583c(0x1164);
          cRam00e76089 = '\x01';
        }
        iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if (iVar9 == 0xb) {
          if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f6c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar15 = (UnityEngine_AndroidJavaObject *)**(undefined4 **)(_DAT_00e64f6c + 0x50);
          if (pUVar15 == (UnityEngine_AndroidJavaObject *)0x0) {
            func_0x00bbf674();
          }
          pvVar6 = UnityEngine.AndroidJavaObject::GetRawClass(pUVar15,(void *)0x0);
          pvVar6 = UnityEngine.AndroidJNI::GetMethodID
                             ((void *)0x0,pvVar6,_DAT_00e707d0,_DAT_00e707d4,(void *)0x0);
          pUVar15 = (UnityEngine_AndroidJavaObject *)**(undefined4 **)(_DAT_00e64f6c + 0x50);
          if (pUVar15 == (UnityEngine_AndroidJavaObject *)0x0) {
            func_0x00bbf674();
          }
          pvVar10 = UnityEngine.AndroidJavaObject::GetRawObject(pUVar15,(void *)0x0);
          uVar14 = _DAT_00e63614;
          func_0x00b89484(_DAT_00e63614);
          piVar11 = (int *)func_0x00bd28a4(uVar14,1);
          if (piVar11 == (int *)0x0) {
            func_0x00bbf674();
          }
          if ((iVar13 != 0) &&
             (iVar9 = func_0x00bcd4d4(iVar13,*(undefined4 *)(*piVar11 + 0x18)), iVar9 == 0)) {
            uVar14 = func_0x00bc061c();
            func_0x00bbf534(uVar14,0);
          }
          if (piVar11[3] == 0) {
            uVar14 = func_0x00bc04b4();
            func_0x00bbf534(uVar14,0);
          }
          piVar11[4] = iVar13;
          pvVar12 = UnityEngine.AndroidJNIHelper::CreateJNIArgArray((void *)0x0,piVar11,(void *)0x0)
          ;
          UnityEngine.AndroidJNI::CallVoidMethod((void *)0x0,pvVar10,pvVar6,pvVar12,(void *)0x0);
        }
        return;
      }
      pSVar18 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar18 = System.String::Concat((void *)0x0,pSVar18,_DAT_00e71068,(void *)0x0);
      pUVar4 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
      UnityEngine.WWW::_ctor(pUVar4,pSVar18,(void *)0x0);
      if (((*(byte *)(_DAT_00e64f58 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f58 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pFVar5 = Facebook::get_instance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar16 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x44);
      pSVar18 = AndroidSwPluginScript::GetVersionUrl((void *)0x0,(void *)0x0);
      if (pFVar5 == (Facebook *)0x0) {
        func_0x00bbf674();
      }
      Facebook::postMessageWithLinkAndLinkToImage
                (pFVar5,pSVar16,pSVar18,_DAT_00e7106c,_DAT_00e71070,_DAT_00e71074,(void *)0x0,
                 (void *)0x0);
      pFVar5 = Facebook::get_instance((void *)0x0,(void *)0x0);
      if (pUVar4 == (UnityEngine_WWW *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = UnityEngine.WWW::get_bytes(pUVar4,(void *)0x0);
      if (pFVar5 == (Facebook *)0x0) {
        func_0x00bbf674();
      }
      Facebook::postImage(pFVar5,pvVar6,_DAT_00e71078,(void *)0x0,(void *)0x0);
      return;
    }
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar18 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
    if (pSVar18 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar18 = System.String::Replace(pSVar18,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
    pMVar17 = __this->msgUI;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x18);
  flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
  if (pMVar17 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateConfirm(pMVar17,pSVar18,flag,bVar1,(void *)0x0);
  pMVar17 = __this->msgUI;
  if (pMVar17 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  UNRECOVERED_JUMPTABLE = *(code **)((int)pMVar17->klass + 0x124);
  uVar14 = *(undefined4 *)((int)pMVar17->klass + 0x128);
LAB_001362d0:
                    /* WARNING: Could not recover jumptable at 0x001362dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(pMVar17,uVar14);
  return;
}
