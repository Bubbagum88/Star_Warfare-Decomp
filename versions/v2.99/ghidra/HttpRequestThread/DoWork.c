// HttpRequestThread - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HttpRequestThread__DoWork (HttpRequestThread_o* __this, const MethodInfo* method);
// RVA 0x16e478

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HttpRequestThread::DoWork(HttpRequestThread *__this,void *method)

{
  void *__this_00;
  bool bVar1;
  GameApp *pGVar2;
  System_String *pSVar3;
  System_String *pSVar4;
  undefined4 uVar5;
  void *pvVar6;
  int _mithrilGot;
  int iVar7;
  void *__this_01;
  void *__this_02;
  void *method_00;
  void *method_01;
  undefined4 extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 extraout_r1_03;
  void *method_02;
  System_String *pSVar8;
  UserState *pUVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  void *pvVar14;
  
  if (cRam00e63088 == '\0') {
    func_0x00b9583c(0x14f1);
    cRam00e63088 = '\x01';
  }
  pSVar4 = _DAT_00e714bc;
  uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar12 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar12 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = pGVar2-><UUID>k__BackingField;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e714c0,pSVar8,_DAT_00e714c4,(void *)0x0);
  pSVar3 = CryptMD5String((HttpRequestThread *)pSVar3,pSVar3,method_02);
  pSVar8 = System.String::Concat((void *)0x0,_DAT_00e714c8,pSVar8,_DAT_00e714cc,pSVar3,(void *)0x0);
  pvVar14 = (void *)0x0;
  pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e6bfd0,pSVar8,(void *)0x0);
  pSVar4 = HttpRequest::Request(pSVar4,pSVar4,(System_String *)0x0,2,pvVar14);
  if (pSVar4 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::StartsWith(pSVar4,_DAT_00e714d0,(void *)0x0);
  if (!bVar1) {
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    System.String::Equals(pSVar4,_DAT_00e714d4,(void *)0x0);
  }
  uVar5 = _DAT_00e635cc;
  func_0x00b89484(_DAT_00e635cc);
  pvVar14 = (void *)func_0x00bd28a4(uVar5,1);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar14 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined2 *)((int)pvVar14 + 0x10) = 0x23;
  if (pSVar4 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = 0;
  pvVar14 = System.String::Split(pSVar4,pvVar14,(void *)0x0);
  iVar11 = 0;
  while( true ) {
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar14 + 0xc) <= (int)uVar10) break;
    if (*(uint *)((int)pvVar14 + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    uVar5 = _DAT_00e635cc;
    pSVar4 = *(System_String **)((int)pvVar14 + uVar10 * 4 + 0x10);
    func_0x00b89484(_DAT_00e635cc);
    pvVar6 = (void *)func_0x00bd28a4(uVar5,1);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(undefined2 *)((int)pvVar6 + 0x10) = 0x26;
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = System.String::Split(pSVar4,pvVar6,(void *)0x0);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) < 3) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    _mithrilGot = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar6 + 0x18),
                                      (void *)0x0);
    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pSVar4 = *(System_String **)((int)pvVar6 + 0x14);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = System.String::get_Length(pSVar4,(void *)0x0);
    if (iVar7 < 0x24) {
      uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar12 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar12 = func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = pGVar2->userState;
      if (pUVar9 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::AddMithril(pUVar9,_mithrilGot,(void *)0x0);
    }
    else {
      if (0x14 < _mithrilGot) {
        _mithrilGot = 0x14;
      }
      uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar12 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar12 = func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = pGVar2->userState;
      if (pUVar9 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::AddMithril(pUVar9,_mithrilGot,(void *)0x0);
      pGVar2 = GameApp::GetInstance(__this_01,method_00);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = pGVar2->userState;
      if (pUVar9 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = _mithrilGot + iVar11;
      pUVar9->showRewardMsg = true;
    }
    uVar10 = uVar10 + 1;
  }
  uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar12 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar12 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
  uVar13 = CONCAT44(extraout_r1_03,pGVar2);
  if (pGVar2 == (GameApp *)0x0) {
    uVar13 = func_0x00bbf674();
  }
  pUVar9 = pGVar2->userState;
  if (pUVar9 == (UserState *)0x0) {
    uVar13 = func_0x00bbf674();
  }
  pUVar9->rewardNumber = iVar11;
  pGVar2 = GameApp::GetInstance((void *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = pGVar2->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pUVar9->rewardAdsName = _DAT_00e714d8;
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e6ebd0,(void *)0x0);
  pSVar4 = _DAT_00e714bc;
  uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar12 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar12 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = pGVar2-><UUID>k__BackingField;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e714e0,pSVar8,_DAT_00e714e4,(void *)0x0);
  pSVar8 = System.String::Concat((void *)0x0,_DAT_00e714e8,pSVar8,_DAT_00e714cc,pSVar3,(void *)0x0);
  pvVar14 = (void *)0x0;
  pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e6bfd0,pSVar8,(void *)0x0);
  pSVar4 = HttpRequest::Request(pSVar4,pSVar4,(System_String *)0x0,2,pvVar14);
  if (pSVar4 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::StartsWith(pSVar4,_DAT_00e714d0,(void *)0x0);
  if (!bVar1) {
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar4,_DAT_00e714d4,(void *)0x0);
    uVar5 = _DAT_00e635cc;
    if (!bVar1) {
      func_0x00b89484(_DAT_00e635cc);
      pvVar14 = (void *)func_0x00bd28a4(uVar5,1);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar14 + 0xc) == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined2 *)((int)pvVar14 + 0x10) = 0x23;
      if (pSVar4 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      uVar10 = 0;
      pvVar14 = System.String::Split(pSVar4,pvVar14,(void *)0x0);
      while( true ) {
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar14 + 0xc) <= (int)uVar10) break;
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar10) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = _DAT_00e635cc;
        pSVar4 = *(System_String **)((int)pvVar14 + uVar10 * 4 + 0x10);
        func_0x00b89484(_DAT_00e635cc);
        pvVar6 = (void *)func_0x00bd28a4(uVar5,1);
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(undefined2 *)((int)pvVar6 + 0x10) = 0x26;
        if (pSVar4 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pvVar6 = System.String::Split(pSVar4,pvVar6,(void *)0x0);
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) < 3) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        iVar11 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar6 + 0x18),(void *)0x0
                                    );
        if (0x14 < iVar11) {
          iVar11 = 0x14;
        }
        uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar12 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar12 = func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = pGVar2->userState;
        if (pUVar9 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::AddMithril(pUVar9,iVar11,(void *)0x0);
        pGVar2 = GameApp::GetInstance(__this_02,method_01);
        uVar13 = CONCAT44(extraout_r1,pGVar2);
        if (pGVar2 == (GameApp *)0x0) {
          uVar13 = func_0x00bbf674();
        }
        pUVar9 = pGVar2->userState;
        if (pUVar9 == (UserState *)0x0) {
          uVar13 = func_0x00bbf674();
        }
        pUVar9->rewardNumber = iVar11;
        pGVar2 = GameApp::GetInstance((void *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
        pvVar6 = extraout_r1_00;
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
          pvVar6 = extraout_r1_01;
        }
        pUVar9 = pGVar2->userState;
        if (pUVar9 == (UserState *)0x0) {
          func_0x00bbf674();
          pvVar6 = extraout_r1_02;
        }
        __this_00 = _DAT_00e714ec;
        pUVar9->rewardAdsName = _DAT_00e714ec;
        pGVar2 = GameApp::GetInstance(__this_00,pvVar6);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = pGVar2->userState;
        if (pUVar9 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        uVar10 = uVar10 + 1;
        pUVar9->showRewardMsg = true;
      }
    }
  }
  pSVar4 = _DAT_00e714bc;
  uVar12 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar12 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar12 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = pGVar2-><UUID>k__BackingField;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e714f0,pSVar8,_DAT_00e714c4,(void *)0x0);
  pSVar8 = System.String::Concat((void *)0x0,_DAT_00e714f4,pSVar8,_DAT_00e714cc,pSVar3,(void *)0x0);
  pvVar14 = (void *)0x0;
  pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e6bfd0,pSVar8,(void *)0x0);
  pSVar4 = HttpRequest::Request(pSVar4,pSVar4,(System_String *)0x0,2,pvVar14);
  if (pSVar4 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::StartsWith(pSVar4,_DAT_00e714d0,(void *)0x0);
  if (!bVar1) {
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar4,_DAT_00e714d4,(void *)0x0);
    uVar5 = _DAT_00e635cc;
    if (!bVar1) {
      func_0x00b89484(_DAT_00e635cc);
      pvVar14 = (void *)func_0x00bd28a4(uVar5,1);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar14 + 0xc) == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(undefined2 *)((int)pvVar14 + 0x10) = 0x23;
      if (pSVar4 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      uVar10 = 0;
      pvVar14 = System.String::Split(pSVar4,pvVar14,(void *)0x0);
      while( true ) {
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar14 + 0xc) <= (int)uVar10) break;
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar10) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = _DAT_00e635cc;
        pSVar4 = *(System_String **)((int)pvVar14 + uVar10 * 4 + 0x10);
        func_0x00b89484(_DAT_00e635cc);
        pvVar6 = (void *)func_0x00bd28a4(uVar5,1);
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(undefined2 *)((int)pvVar6 + 0x10) = 0x26;
        if (pSVar4 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pvVar6 = System.String::Split(pSVar4,pvVar6,(void *)0x0);
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) < 3) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar6 + 0x18),(void *)0x0);
        uVar10 = uVar10 + 1;
      }
    }
  }
  return;
}
