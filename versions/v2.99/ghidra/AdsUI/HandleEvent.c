// AdsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdsUI__HandleEvent (AdsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x3d1018

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::HandleEvent(AdsUI *__this,UIControl *control,int command,float wparam,float lparam,
                       void *method)

{
  byte bVar1;
  bool bVar2;
  System_String *pSVar3;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  void *pvVar4;
  System_Array *__this_02;
  System_String *pSVar5;
  System_IO_FileStream *pSVar6;
  System_Array *array;
  int iVar7;
  undefined4 *puVar8;
  GameApp *pGVar9;
  UserState *pUVar10;
  void *pvVar11;
  CurrentActivity *pCVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  void *pvVar16;
  UIControl *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *method_01;
  UnityEngine_AndroidJavaObject *pUVar17;
  void *unaff_r5;
  ushort uVar18;
  UIClickButton *pUVar19;
  UIImage *pUVar20;
  UnityEngine_GlobalJavaObjectRef *pUVar21;
  void *pvVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  ulonglong uVar26;
  void *pvVar27;
  
  uVar24 = CONCAT44(lparam,wparam);
  method_00 = control;
  if (cRam00e72c8e == '\0') {
    uVar24 = func_0x00b9583c(0x5c);
    method_00 = (UIControl *)0x1;
    cRam00e72c8e = '\x01';
  }
  uVar25 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar13 = (undefined4)uVar24;
  if ((UIClickButton *)control == __this->FreeMithril_RunBlade) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8(uVar13,uVar25);
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameApp::IsConnectedToInternet(pGVar9,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
      if (pUVar10 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UserState::GetRewardStatus(pUVar10,(void *)0x0);
      pvVar4 = extraout_r1;
      if (bVar1 != 2) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
        if (pUVar10 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::SetRewardStatus(pUVar10,1,(void *)0x0);
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        GameApp::Save(pGVar9,(void *)0x0);
        pvVar4 = extraout_r1_00;
      }
      pvVar11 = (void *)(uint)bRam00e72cd8;
      if (pvVar11 == (void *)0x0) {
        func_0x00b9583c(0xe7);
        pvVar11 = (void *)0xa9159c;
        pvVar4 = (void *)0x1;
        bRam00e72cd8 = 1;
      }
      bVar2 = AndroidPluginScript::IsPC(pvVar11,pvVar4);
      if (!bVar2) {
        if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b4c,(void *)0x0);
        if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pCVar12 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
        if (pCVar12 == (CurrentActivity *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = pCVar12->JavaObject;
        if (pUVar17 == (UnityEngine_AndroidJavaObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar3 = _DAT_00e70b4c;
        uVar13 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        pvVar11 = (void *)func_0x00bd28a4(uVar13,0);
        pvVar16 = (void *)(uint)bRam00e749a3;
        pvVar4 = pvVar11;
        if (pvVar16 == (void *)0x0) {
          func_0x00b9583c(0xb0,pSVar3,pvVar11,0);
          pvVar16 = (void *)0x56672f;
          bRam00e749a3 = 1;
          pvVar4 = extraout_r2_05;
        }
        uVar13 = _DAT_00e63614;
        if (pvVar11 == (void *)0x0) {
          func_0x00b89484(_DAT_00e63614);
          pvVar16 = (void *)func_0x00bd28a4(uVar13,1);
          pvVar4 = extraout_r2_06;
          pvVar11 = pvVar16;
        }
        pUVar21 = pUVar17->m_jclass;
        if (pUVar21 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
          pvVar16 = (void *)func_0x00bbf674();
          pvVar4 = extraout_r2_07;
        }
        pvVar22 = pUVar21->m_jobject;
        pSVar5 = UnityEngine._AndroidJNIHelper::GetSignature(pvVar16,pvVar11,pvVar4);
        pvVar27 = (void *)0x0;
        pvVar16 = UnityEngine._AndroidJNIHelper::GetMethodID
                            (pSVar5,pvVar22,pSVar3,pSVar5,false,unaff_r5);
        pvVar22 = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar16,pvVar11,method_01);
        pUVar21 = pUVar17->m_jobject;
        pvVar4 = pvVar22;
        if (pUVar21 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
          pvVar4 = (void *)func_0x00bbf674();
        }
        UnityEngine.AndroidJNISafe::CallVoidMethod
                  (pvVar4,pUVar21->m_jobject,pvVar16,pvVar22,pvVar27);
        pvVar4 = pvVar22;
        if (cRam00e74993 == '\0') {
          func_0x00b9583c(0xf);
          cRam00e74993 = '\x01';
          pvVar4 = extraout_r2;
        }
        pvVar16 = (void *)0x0;
        piVar23 = (int *)&DAT_00e637ac;
        do {
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
            pvVar4 = extraout_r2_00;
          }
          if ((int)*(void **)((int)pvVar11 + 0xc) <= (int)pvVar16) {
            return;
          }
          if (*(void **)((int)pvVar11 + 0xc) <= pvVar16) {
            uVar13 = func_0x00bc04b4();
            func_0x00bbf534(uVar13,0);
            pvVar4 = extraout_r2_01;
          }
          piVar14 = *(int **)((int)pvVar11 + (int)pvVar16 * 4 + 0x10);
          if (piVar14 != (int *)0x0) {
            iVar15 = *piVar14;
            iVar7 = _DAT_00e6359c;
            if (iVar15 != _DAT_00e6359c) {
              iVar7 = _DAT_00e64354;
            }
            if (iVar15 != _DAT_00e6359c && iVar15 != iVar7) {
              pvVar4 = (void *)(uint)*(byte *)(*piVar23 + 0xac);
              if (((void *)(uint)*(byte *)(iVar15 + 0xac) < pvVar4) ||
                 (*(int *)(*(int *)(iVar15 + 0x58) + (int)pvVar4 * 4 + -4) != *piVar23))
              goto LAB_0090b1b0;
            }
            if (pvVar22 == (void *)0x0) {
              func_0x00bbf674();
              pvVar4 = extraout_r2_02;
            }
            pvVar27 = *(void **)((int)pvVar22 + 0xc);
            if (pvVar27 <= pvVar16) {
              uVar13 = func_0x00bc04b4();
              pvVar27 = (void *)func_0x00bbf534(uVar13,0);
              pvVar4 = extraout_r2_03;
            }
            UnityEngine.AndroidJNISafe::DeleteLocalRef
                      (pvVar27,*(void **)((int)pvVar22 + (int)pvVar16 * 8 + 0x10),pvVar4);
            pvVar4 = extraout_r2_04;
          }
LAB_0090b1b0:
          pvVar16 = (void *)((int)pvVar16 + 1);
        } while( true );
      }
      if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = _DAT_00e70b4c;
      if (cRam00e74d88 == '\0') {
        func_0x00b9583c(0xbae,_DAT_00e70b4c,0);
        cRam00e74d88 = '\x01';
      }
      uVar26 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
         (uVar26 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
         *(int *)(_DAT_00e64360 + 0x60) == 0)) {
        uVar26 = func_0x00ba83b8();
      }
      piVar23 = UnityEngine.Debug::get_unityLogger((void *)uVar26,(void *)(uVar26 >> 0x20));
      if (piVar23 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = *piVar23;
      if (*(ushort *)(iVar7 + 0xaa) != 0) {
        uVar18 = 0;
        do {
          if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar18 * 8) == _DAT_00e643d0) {
            puVar8 = (undefined4 *)
                     (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar18 * 8 + 4) * 8 + 0xb4);
            goto LAB_0090e5b8;
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(ushort *)(iVar7 + 0xaa));
      }
      puVar8 = (undefined4 *)func_0x00b8bcb4(piVar23,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar8)(piVar23,3,pSVar3,puVar8[1]);
      return;
    }
  }
  else if ((UIClickButton *)control == __this->facebookButton) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8(uVar13,uVar25);
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameApp::IsConnectedToInternet(pGVar9,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x50),(void *)0x0)
      ;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
      if (pUVar10 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UserState::GetFacebook(pUVar10,(void *)0x0);
      if (!bVar2) {
        pUVar19 = __this->facebookButton;
        if (pUVar19 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
        pUVar19 = __this->facebookButton;
        if (pUVar19 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
        pUVar20 = __this->facebookIcon;
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar20,false,(void *)0x0);
        pUVar20 = __this->facebookIcon;
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar20,false,(void *)0x0);
        if (pUVar10 == (UserState *)0x0) {
          func_0x00bbf674();
          UserState::AddMithril((UserState *)0x0,3,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          UserState::AddMithril(pUVar10,3,(void *)0x0);
        }
        UserState::SetFacebook(pUVar10,true,(void *)0x0);
LAB_003e166c:
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        if (cRam00e62ff4 == '\0') {
          func_0x00b9583c(0x12c5,0);
          cRam00e62ff4 = '\x01';
        }
        pUVar10 = pGVar9->userState;
        if (pUVar10 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        if (pUVar10->bInit == false) {
          return;
        }
        pSVar3 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e71308,(void *)0x0);
        iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if (iVar7 == 0xb) {
          pSVar3 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e6c5c8,(void *)0x0);
        }
        bVar2 = System.IO.Directory::Exists((void *)0x0,pSVar3,(void *)0x0);
        if (!bVar2) {
          System.IO.Directory::CreateDirectory((void *)0x0,pSVar3,(void *)0x0);
        }
        __this_00 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
        System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
        __this_01 = (System_IO_BinaryWriter *)func_0x00bcd2dc(_DAT_00e63930);
        System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
        pUVar10 = pGVar9->userState;
        if (pUVar10 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::SaveData(pUVar10,__this_01,(void *)0x0);
        if (__this_00 == (System_IO_MemoryStream *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = (void *)(**(code **)((int)__this_00->klass + 0x194))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0x198));
        if (__this_00 == (System_IO_MemoryStream *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 0x114))
                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0x118));
        if (__this_01 == (System_IO_BinaryWriter *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_01->klass + 0xdc))
                  (__this_01,*(undefined4 *)((int)__this_01->klass + 0xe0));
        pUVar10 = pGVar9->userState;
        if (pUVar10 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = UserState::CryptBuffer(pUVar10,pvVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar5 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e7130c,(void *)0x0);
        pSVar6 = System.IO.File::Open((void *)0x0,pSVar5,2,(void *)0x0);
        if (__this_02 == (System_Array *)0x0) {
          func_0x00bbf674();
        }
        if (pSVar6 == (System_IO_FileStream *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar6->klass + 0x154))
                  (pSVar6,__this_02,0,__this_02[1].monitor,
                   *(undefined4 *)((int)pSVar6->klass + 0x158));
        if (pSVar6 == (System_IO_FileStream *)0x0) {
          func_0x00bbf674();
          (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
          func_0x00bbf674();
        }
        else {
          (**(code **)((int)pSVar6->klass + 300))
                    (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x130));
        }
        (**(code **)((int)pSVar6->klass + 0x114))
                  (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x118));
        uVar13 = _DAT_00e635d8;
        pvVar4 = __this_02[1].monitor;
        func_0x00b89484(_DAT_00e635d8);
        array = (System_Array *)func_0x00bd28a4(uVar13,pvVar4);
        System.Array::CopyTo(__this_02,array,0,(void *)0x0);
        pUVar10 = pGVar9->userState;
        if (pUVar10 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = UserState::CryptMD5Buffer(pUVar10,array,(void *)0x0);
        pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e71310,(void *)0x0);
        pSVar6 = System.IO.File::Open((void *)0x0,pSVar3,2,(void *)0x0);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (pSVar6 == (System_IO_FileStream *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar6->klass + 0x154))
                  (pSVar6,pvVar4,0,*(undefined4 *)((int)pvVar4 + 0xc),
                   *(undefined4 *)((int)pSVar6->klass + 0x158));
        if (pSVar6 == (System_IO_FileStream *)0x0) {
          func_0x00bbf674();
          (**(code **)(iRam00000000 + 300))(0,*(undefined4 *)(iRam00000000 + 0x130));
          func_0x00bbf674();
        }
        else {
          (**(code **)((int)pSVar6->klass + 300))
                    (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x130));
        }
                    /* WARNING: Could not recover jumptable at 0x001627ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)pSVar6->klass + 0x114))
                  (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x118));
        return;
      }
    }
  }
  else if ((UIClickButton *)control == __this->twitterButton) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8(uVar13,uVar25);
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameApp::IsConnectedToInternet(pGVar9,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x54),(void *)0x0)
      ;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
      if (pUVar10 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UserState::GetTwitter(pUVar10,(void *)0x0);
      if (!bVar2) {
        pUVar19 = __this->twitterButton;
        if (pUVar19 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
        pUVar19 = __this->twitterButton;
        if (pUVar19 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
        pUVar20 = __this->twitterIcon;
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar20,false,(void *)0x0);
        pUVar20 = __this->twitterIcon;
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar20,false,(void *)0x0);
        if (pUVar10 == (UserState *)0x0) {
          func_0x00bbf674();
          UserState::AddMithril((UserState *)0x0,3,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          UserState::AddMithril(pUVar10,3,(void *)0x0);
        }
        UserState::SetTwitter(pUVar10,true,(void *)0x0);
        goto LAB_003e166c;
      }
    }
  }
  else if ((UIClickButton *)control == __this->backBtn) {
    Close(__this,method_00);
    piVar23 = __this->m_Parent;
    if (piVar23 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *piVar23;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar18 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar18 * 8) == _DAT_00e64fec) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar18 * 8 + 4) * 8 + 0xbc);
          goto LAB_003e15d8;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar23,_DAT_00e64fec,1);
LAB_003e15d8:
    (*(code *)*puVar8)(piVar23,__this,0,0,0,puVar8[1]);
  }
  return;
}
