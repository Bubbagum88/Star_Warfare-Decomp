// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SwBackgroundLoginRequest___ctor (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a45fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::_ctor(SwBackgroundLoginRequest *__this,void *method)

{
  int iVar1;
  
  if (cRam0141de3c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  __this->mSign = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}



// System_String_o* SwBackgroundLoginRequest__GetUrl (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwBackgroundLoginRequest::GetUrl(SwBackgroundLoginRequest *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  System_String *pSVar6;
  UserState *__this_00;
  System_String *pSVar7;
  int *values;
  SwLoginRequest *__this_01;
  int iVar8;
  WWWRequest *pWVar9;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_02;
  System_Text_Encoding *pSVar10;
  void *pvVar11;
  System_Text_StringBuilder *__this_03;
  void *pvVar12;
  void *__this_04;
  void *extraout_r1;
  System_String *str0;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_04;
  void *method_05;
  void *method_06;
  undefined4 *puVar13;
  uint uVar14;
  System_String *__this_05;
  undefined8 uVar15;
  void *in_stack_ffffff98;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 *puStack_44;
  SwBackgroundLoginRequest *pSStack_40;
  undefined4 uStack_20;
  WWWRequest *pWStack_1c;
  
  if (cRam0141de10 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x434);
    *(undefined4 *)PTR_DAT_0127ea40 = uVar4;
    uVar4 = func_0x00e8f1d0(0x435);
    *(undefined4 *)PTR_DAT_0127ea44 = uVar4;
    uVar4 = func_0x00e8f1d0(0x436);
    *(undefined4 *)PTR_DAT_0127ea48 = uVar4;
    uVar4 = func_0x00e8f1d0(0x437);
    *(undefined4 *)PTR_DAT_0127ea4c = uVar4;
    uVar4 = func_0x00e8f1d0(0x438);
    *(undefined4 *)PTR_DAT_0127ea50 = uVar4;
    uVar4 = func_0x00e8f1d0(0x439);
    *(undefined4 *)PTR_DAT_0127ea54 = uVar4;
    uVar4 = func_0x00e8f1d0(0x43a);
    cRam0141de10 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea58 = uVar4;
  }
  pWStack_1c = (WWWRequest *)0x0;
  uStack_20 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) goto LAB_001a8a7e;
  pSVar6 = GameApp::get_UUID(pGVar5,(void *)0x0);
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 == (GameApp *)0x0) ||
     (__this_00 = GameApp::GetUserState(pGVar5,(void *)0x0), __this_00 == (UserState *)0x0))
  goto LAB_001a8a7e;
  bVar3 = UserState::GetFirstLunchApp(__this_00,(void *)0x0);
  pWStack_1c = (WWWRequest *)(uint)bVar3;
  pSVar7 = WWWRequest::Hash(pWStack_1c,pSVar6,method_03);
  __this->mSign = pSVar7;
  uVar4 = *(undefined4 *)PTR_DAT_0127c37c;
  func_0x00e87108(uVar4);
  uVar15 = func_0x00e860a0(uVar4,0xe);
  pvVar11 = (void *)((ulonglong)uVar15 >> 0x20);
  values = (int *)uVar15;
  if (values == (int *)0x0) goto LAB_001a8a7e;
  if (values[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar11 = extraout_r1;
  }
  puVar1 = PTR_DAT_0127ea40;
  if (*(undefined4 **)PTR_DAT_0127ea40 == (undefined4 *)0x0) {
    __this_01 = (SwLoginRequest *)0x0;
LAB_001a87bc:
    values[4] = (int)__this_01;
    pSVar7 = SwLoginRequest::get_REGIST_SERVER_ADDRESS(__this_01,pvVar11);
    pvVar11 = extraout_r2;
    if ((uint)values[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar11 = extraout_r2_00;
    }
    if ((pSVar7 == (System_String *)0x0) ||
       (iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),pSVar7->klass),
       pvVar11 = extraout_r2_01, iVar8 != 0)) {
      values[5] = (int)pSVar7;
      if ((uint)values[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar11 = extraout_r2_02;
      }
      puVar1 = PTR_DAT_0127ea44;
      if (*(undefined4 **)PTR_DAT_0127ea44 == (undefined4 *)0x0) {
        pWVar9 = (WWWRequest *)0x0;
      }
      else {
        iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),**(undefined4 **)PTR_DAT_0127ea44);
        if (iVar8 != 1) goto LAB_001a8a76;
        pWVar9 = *(WWWRequest **)puVar1;
        pvVar11 = extraout_r2_03;
      }
      values[6] = (int)pWVar9;
      pSVar6 = WWWRequest::ToBase64String(pWVar9,pSVar6,pvVar11);
      if ((uint)values[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar6 == (System_String *)0x0) ||
         (iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),pSVar6->klass), iVar8 != 0)) {
        values[7] = (int)pSVar6;
        if ((uint)values[3] < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127ea48;
        if (*(undefined4 **)PTR_DAT_0127ea48 == (undefined4 *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),**(undefined4 **)PTR_DAT_0127ea48)
          ;
          if (iVar8 != 1) goto LAB_001a8a76;
          iVar8 = *(int *)puVar1;
        }
        values[8] = iVar8;
        uStack_20 = 1;
        pWVar9 = (WWWRequest *)System.Int32::ToString((int)&uStack_20,(void *)0x0);
        pSVar6 = WWWRequest::ToBase64String(pWVar9,(System_String *)pWVar9,method_04);
        if ((uint)values[3] < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((pSVar6 == (System_String *)0x0) ||
           (iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),pSVar6->klass), iVar8 != 0)) {
          values[9] = (int)pSVar6;
          if ((uint)values[3] < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127ea4c;
          if (*(undefined4 **)PTR_DAT_0127ea4c == (undefined4 *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),
                                    **(undefined4 **)PTR_DAT_0127ea4c);
            if (iVar8 != 1) goto LAB_001a8a76;
            iVar8 = *(int *)puVar1;
          }
          values[10] = iVar8;
          pWVar9 = (WWWRequest *)UnityEngine.SystemInfo::get_deviceModel((void *)0x0,(void *)0x0);
          pSVar6 = WWWRequest::ToBase64String(pWVar9,(System_String *)pWVar9,method_05);
          if ((uint)values[3] < 8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pSVar6 == (System_String *)0x0) ||
             (iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),pSVar6->klass), iVar8 != 0)) {
            values[0xb] = (int)pSVar6;
            if ((uint)values[3] < 9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = PTR_DAT_0127ea50;
            if (*(undefined4 **)PTR_DAT_0127ea50 == (undefined4 *)0x0) {
              iVar8 = 0;
            }
            else {
              iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),
                                      **(undefined4 **)PTR_DAT_0127ea50);
              if (iVar8 != 1) goto LAB_001a8a76;
              iVar8 = *(int *)puVar1;
            }
            values[0xc] = iVar8;
            pWVar9 = (WWWRequest *)
                     UnityEngine.SystemInfo::get_operatingSystem((void *)0x0,(void *)0x0);
            pSVar6 = WWWRequest::ToBase64String(pWVar9,(System_String *)pWVar9,method_06);
            if ((uint)values[3] < 10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pSVar6 == (System_String *)0x0) ||
               (iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),pSVar6->klass), iVar8 != 0))
            {
              values[0xd] = (int)pSVar6;
              if ((uint)values[3] < 0xb) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar1 = PTR_DAT_0127ea54;
              if (*(undefined4 **)PTR_DAT_0127ea54 == (undefined4 *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),
                                        **(undefined4 **)PTR_DAT_0127ea54);
                if (iVar8 != 1) goto LAB_001a8a76;
                iVar8 = *(int *)puVar1;
              }
              values[0xe] = iVar8;
              pSVar6 = System.Int32::ToString((int)&pWStack_1c,(void *)0x0);
              if ((uint)values[3] < 0xc) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pSVar6 == (System_String *)0x0) ||
                 (iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),pSVar6->klass), iVar8 != 0
                 )) {
                values[0xf] = (int)pSVar6;
                if ((uint)values[3] < 0xd) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127ea58;
                if (*(undefined4 **)PTR_DAT_0127ea58 == (undefined4 *)0x0) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),
                                          **(undefined4 **)PTR_DAT_0127ea58);
                  if (iVar8 != 1) goto LAB_001a8a76;
                  iVar8 = *(int *)puVar1;
                }
                values[0x10] = iVar8;
                puVar13 = __this->mSign;
                if ((uint)values[3] < 0xe) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar13 == (undefined4 *)0x0) ||
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*values + 0x18),*puVar13), iVar8 != 0))
                {
                  values[0x11] = (int)puVar13;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar6 = System.String::Concat((void *)0x0,values,(void *)0x0);
                  return pSVar6;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar15 = func_0x00e87760(*(undefined4 *)(*values + 0x18),**(undefined4 **)PTR_DAT_0127ea40);
    pvVar11 = (void *)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 1) {
      __this_01 = *(SwLoginRequest **)puVar1;
      goto LAB_001a87bc;
    }
  }
LAB_001a8a76:
  func_0x00e89c8c();
  func_0x00199dc4();
LAB_001a8a7e:
  func_0x00e899f0();
  pSStack_40 = __this;
  if (cRam0141de48 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar4;
    uVar4 = func_0x00e8f1d0(0x443);
    *(undefined4 *)PTR_DAT_0127ea7c = uVar4;
    uVar4 = func_0x00e8f1d0(0x3e2);
    cRam0141de48 = '\x01';
    *(undefined4 *)PTR_DAT_0127ead0 = uVar4;
  }
  __this_02 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
  System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_02,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.String::Concat((void *)0x0,str0,*(System_String **)PTR_DAT_0127ea7c,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar10 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar10 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_48,10);
    pvVar11 = (void *)(*(code *)*puStack_44)(uStack_48,pSVar6);
    if (__this_02 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
      pvVar11 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                          ((System_Security_Cryptography_HashAlgorithm *)__this_02,pvVar11,
                           (void *)0x0);
      __this_03 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
      System.Text.StringBuilder::_ctor(__this_03,(void *)0x0);
      puVar2 = PTR_DAT_0127ead0;
      puVar1 = PTR_DAT_0127ca3c;
      if (pvVar11 != (void *)0x0) {
        for (uVar14 = 0; __this = (SwBackgroundLoginRequest *)puVar2,
            (int)uVar14 < (int)*(uint *)((int)pvVar11 + 0xc); uVar14 = uVar14 + 1) {
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          auStack_4c[0] = *(undefined1 *)((int)pvVar11 + uVar14 + 0x10);
          pvVar12 = (void *)func_0x00e91990(*(undefined4 *)puVar1,auStack_4c);
          if (__this_03 == (System_Text_StringBuilder *)0x0) goto LAB_001a8c6a;
          System.Text.StringBuilder::AppendFormat
                    (__this_03,*(System_String **)puVar2,pvVar12,(void *)0x0);
        }
        if (__this_03 != (System_Text_StringBuilder *)0x0) {
          pSVar6 = System.Text.StringBuilder::ToString(__this_03,(void *)0x0);
          return pSVar6;
        }
      }
    }
  }
LAB_001a8c6a:
  func_0x00e899f0();
  if (cRam0141de1c == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x43b);
    *(undefined4 *)PTR_DAT_0127ea5c = uVar4;
    uVar4 = func_0x00e8f1d0(0x43c);
    cRam0141de1c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea60 = uVar4;
  }
  pSVar6 = *(System_String **)PTR_DAT_0127ea5c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = *(System_String **)PTR_DAT_0127ea60;
  iVar8 = 0x1425038;
  if (cRam01425038 == '\0') {
    __this = (SwBackgroundLoginRequest *)0x1;
    uVar4 = func_0x00e8e7f8(1,pSVar6,pSVar7,0);
    cRam01425038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  if (pSVar6 != (System_String *)0x0) {
    iVar8 = pSVar6->length;
  }
  if (pSVar6 != (System_String *)0x0 && iVar8 != 0) {
    if (pSVar7 != (System_String *)0x0) {
      __this = (SwBackgroundLoginRequest *)pSVar7->length;
    }
    if (pSVar7 != (System_String *)0x0 && __this != (SwBackgroundLoginRequest *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar15 = func_0x00e6e6e4((undefined *)((int)&__this->klass + iVar8));
      __this_05 = (System_String *)uVar15;
      pvVar11 = (void *)FUN_00e73f58(__this_05,(void *)((ulonglong)uVar15 >> 0x20));
      pvVar12 = (void *)FUN_00e73f58(pvVar11,method_00);
      System.String::CharCopy
                (pvVar12,(ushort *)((int)&__this_05->klass + (int)pvVar11),
                 (ushort *)((int)pvVar12 + (int)pSVar6),pSVar6->length,in_stack_ffffff98);
      pvVar11 = (void *)FUN_00e73f58(__this_04,method_01);
      iVar8 = FUN_00e73f58(pvVar11,method_02);
      System.String::CharCopy
                ((void *)((int)pvVar11 + (int)__this_05),
                 (ushort *)((int)pvVar11 + (int)__this_05 + pSVar6->length * 2),
                 (ushort *)((int)&pSVar7->klass + iVar8),pSVar7->length,in_stack_ffffff98);
    }
    else {
      __this_05 = pSVar6;
    }
  }
  else if ((pSVar7 == (System_String *)0x0) || (__this_05 = pSVar7, pSVar7->length == 0)) {
    iVar8 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    __this_05 = (System_String *)**(undefined4 **)(iVar8 + 0x50);
  }
  return __this_05;
}



// void SwBackgroundLoginRequest__ReadData (SwBackgroundLoginRequest_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0x1a4de4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::ReadData
               (SwBackgroundLoginRequest *__this,BytesBuffer *bb,void *method)

{
  System_TimeSpan SVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int extraout_r2;
  void *method_00;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  System_DateTime __this_00;
  System_DateTime aSStackY_644 [128];
  void *in_stack_ffffffbc;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  if (cRam0141de14 == '\0') {
    uVar3 = func_0x00e8e7f8(0x308);
    *(undefined4 *)PTR_DAT_0127e884 = uVar3;
    cRam0141de14 = '\x01';
  }
  if (bb != (BytesBuffer *)0x0) {
    iVar4 = BytesBuffer::ReadInt(bb,(void *)0x0);
    __this->mReceiveErrorCode = iVar4;
    puVar2 = PTR_DAT_0127e884;
    iVar5 = *(int *)PTR_DAT_0127e884;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if (iVar4 == **(int **)(iVar5 + 0x50)) {
      lVar9 = BytesBuffer::ReadLong(bb,(void *)0x0);
      __this->mReceiveNextLoginInterval = lVar9;
    }
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141de18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x308);
    *(undefined4 *)PTR_DAT_0127e884 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141de18 = '\x01';
  }
  puVar2 = PTR_DAT_0127e884;
  uStack_38 = 0;
  uStack_30 = 0;
  iVar5 = *(int *)PTR_DAT_0127e884;
  iVar8 = *(int *)(iVar4 + 8);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  if (iVar8 != **(int **)(iVar5 + 0x50)) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(aSStackY_644 + 0x80,(void *)0x0,(void *)0x0);
    uStack_30 = uStack_3c;
    uStack_38 = CONCAT44(uStack_40,in_stack_ffffffbc);
    SVar1._ticks._4_4_ = 0;
    SVar1._ticks._0_4_ = &uStack_38;
    __this_00.kind = extraout_r2;
    __this_00.ticks._ticks = SVar1._ticks;
    uVar10 = System.DateTime::get_Ticks(__this_00,method_00);
    if (pUVar7 != (UserState *)0x0) {
      UserState::SetLastLoginTicks(pUVar7,uVar10 >> 0x20,in_stack_ffffffbc);
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        UserState::SetNextLoginInterval
                  (pUVar7,(ulonglong)
                          (uint)(*(int *)(iVar4 + 0x1c) * 10000 +
                                (int)((ulonglong)*(uint *)(iVar4 + 0x18) * 10000 >> 0x20)),
                   in_stack_ffffffbc);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141de3c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar5 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar5;
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar5 + 0x50);
  return;
}



// void SwBackgroundLoginRequest__ProcessLogic (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::ProcessLogic(SwBackgroundLoginRequest *__this,void *method)

{
  System_TimeSpan SVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  int extraout_r2;
  void *method_00;
  int iVar7;
  ulonglong uVar8;
  System_DateTime __this_00;
  System_DateTime aSStackY_62c [128];
  void *in_stack_ffffffd4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141de18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x308);
    *(undefined4 *)PTR_DAT_0127e884 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141de18 = '\x01';
  }
  puVar2 = PTR_DAT_0127e884;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar4 = *(int *)PTR_DAT_0127e884;
  iVar7 = __this->mReceiveErrorCode;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  if (iVar7 != **(int **)(iVar4 + 0x50)) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 != (GameApp *)0x0) {
    pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(aSStackY_62c + 0x80,(void *)0x0,(void *)0x0);
    uStack_18 = uStack_24;
    uStack_20 = CONCAT44(uStack_28,in_stack_ffffffd4);
    SVar1._ticks._4_4_ = 0;
    SVar1._ticks._0_4_ = &uStack_20;
    __this_00.kind = extraout_r2;
    __this_00.ticks._ticks = SVar1._ticks;
    uVar8 = System.DateTime::get_Ticks(__this_00,method_00);
    if (pUVar6 != (UserState *)0x0) {
      UserState::SetLastLoginTicks(pUVar6,uVar8 >> 0x20,in_stack_ffffffd4);
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
        UserState::SetNextLoginInterval
                  (pUVar6,(ulonglong)
                          (uint)(*(int *)((int)&__this->mReceiveNextLoginInterval + 4) * 10000 +
                                (int)((ulonglong)(uint)__this->mReceiveNextLoginInterval * 10000 >>
                                     0x20)),in_stack_ffffffd4);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141de3c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar7 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar7;
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar7 + 0x50);
  return;
}



