// MithrilRewardsScript.<GetIAPValidation>c__IteratorF - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MithrilRewardsScript__GetIAPValidation_c__IteratorF___ctor (MithrilRewardsScript__GetIAPValidation_c__IteratorF_o* __this, const MethodInfo* method);
// RVA 0x196320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript.<GetIAPValidation>c__IteratorF::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* MithrilRewardsScript__GetIAPValidation_c__IteratorF__System_Collections_Generic_IEnumerator_object__get_Current (MithrilRewardsScript__GetIAPValidation_c__IteratorF_o* __this, const MethodInfo* method);
// RVA 0x196328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MithrilRewardsScript.<GetIAPValidation>c__IteratorF::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  return *(void **)((int)__this + 0x50);
}



// Il2CppObject* MithrilRewardsScript__GetIAPValidation_c__IteratorF__System_Collections_IEnumerator_get_Current (MithrilRewardsScript__GetIAPValidation_c__IteratorF_o* __this, const MethodInfo* method);
// RVA 0x19632c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MithrilRewardsScript.<GetIAPValidation>c__IteratorF::
       System_Collections_IEnumerator_get_Current(void *__this,void *method)

{
  return *(void **)((int)__this + 0x50);
}



// bool MithrilRewardsScript__GetIAPValidation_c__IteratorF__MoveNext (MithrilRewardsScript__GetIAPValidation_c__IteratorF_o* __this, const MethodInfo* method);
// RVA 0x196330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MithrilRewardsScript.<GetIAPValidation>c__IteratorF::MoveNext(void *__this,void *method)

{
  undefined2 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  System_String *pSVar8;
  undefined4 extraout_r0;
  int *values;
  GameApp *pGVar9;
  UnityEngine_WWW *__this_00;
  undefined4 extraout_r0_00;
  IAPManager *pIVar10;
  UnityEngine_WaitForSeconds *__this_01;
  void *pvVar11;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_02;
  System_Text_Encoding *pSVar12;
  System_Text_StringBuilder *pSVar13;
  undefined **ppuVar14;
  uint extraout_r1;
  uint extraout_r2;
  int *extraout_r3;
  System_String *str0;
  undefined4 *puVar15;
  uint uVar16;
  float seconds;
  undefined4 extraout_s3;
  undefined8 uVar17;
  void *in_stack_ffffffcc;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dc94 == '\0') {
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x287);
    *(undefined4 *)PTR_DAT_0127e228 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar6;
    uVar6 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar6;
    uVar6 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar6;
    uVar6 = func_0x00e8f1d0(0x3da);
    *(undefined4 *)PTR_DAT_0127eab0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3db);
    *(undefined4 *)PTR_DAT_0127eab4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3dc);
    *(undefined4 *)PTR_DAT_0127eab8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3dd);
    *(undefined4 *)PTR_DAT_0127eabc = uVar6;
    uVar6 = func_0x00e8f1d0(0x3de);
    *(undefined4 *)PTR_DAT_0127eac0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3df);
    *(undefined4 *)PTR_DAT_0127eac4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3e0);
    *(undefined4 *)PTR_DAT_0127eac8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3e1);
    *(undefined4 *)PTR_DAT_0127eacc = uVar6;
    uVar6 = func_0x00e8f1d0(0x3e2);
    *(undefined4 *)PTR_DAT_0127ead0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3e3);
    *(undefined4 *)PTR_DAT_0127ead4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3e4);
    *(undefined4 *)PTR_DAT_0127ead8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3e5);
    cRam0141dc94 = '\x01';
    *(undefined4 *)PTR_DAT_0127eadc = uVar6;
  }
  iVar7 = *(int *)((int)__this + 0x4c);
  *(undefined4 *)((int)__this + 0x4c) = 0xffffffff;
  puVar2 = PTR_DAT_0127c380;
  if (iVar7 == 0) {
    iVar7 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    *(undefined4 *)((int)__this + 8) = **(undefined4 **)(iVar7 + 0x50);
    *(undefined4 *)((int)__this + 0xc) = 0;
    do {
      iVar7 = UnityEngine.Random::Range((void *)0x0,0,100000000,(void *)0x0);
      *(int *)((int)__this + 0x10) = iVar7;
      if (iVar7 == (iVar7 / 3) * 3) {
        sVar5 = (short)iVar7 + (short)(iVar7 / 10) * -10 + 0x30;
      }
      else {
        sVar5 = (short)iVar7 + (short)(iVar7 / 0x1a) * -0x1a + 0x61;
      }
      *(short *)((int)__this + 0x14) = sVar5;
      str0 = *(System_String **)((int)__this + 8);
      pSVar8 = System.Char::ToString((short)__this + 0x14,(void *)0x0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.String::Concat((void *)0x0,str0,pSVar8,(void *)0x0);
      *(System_String **)((int)__this + 8) = pSVar8;
      iVar7 = *(int *)((int)__this + 0xc) + 1;
      *(int *)((int)__this + 0xc) = iVar7;
    } while (iVar7 < 10);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)__this + 0x18) = extraout_r0;
    *(undefined1 *)((int)__this + 0x1c) = 0;
    uVar6 = *(undefined4 *)PTR_DAT_0127c37c;
    func_0x00e87108(uVar6);
    values = (int *)func_0x00e860a0(uVar6,6);
    if (values != (int *)0x0) {
      if (values[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar3 = PTR_DAT_0127eab0;
      if (*(undefined4 **)PTR_DAT_0127eab0 == (undefined4 *)0x0) {
        iVar7 = 0;
LAB_0019a6aa:
        values[4] = iVar7;
        puVar15 = *(undefined4 **)((int)__this + 0x20);
        if ((uint)values[3] < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar15 == (undefined4 *)0x0) ||
           (iVar7 = func_0x00e87760(*(undefined4 *)(*values + 0x18),*puVar15), iVar7 != 0)) {
          values[5] = (int)puVar15;
          if ((uint)values[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127eab4;
          if (*(undefined4 **)PTR_DAT_0127eab4 == (undefined4 *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = func_0x00e87760(*(undefined4 *)(*values + 0x18),
                                    **(undefined4 **)PTR_DAT_0127eab4);
            if (iVar7 != 1) goto LAB_0019ae22;
            iVar7 = *(int *)puVar3;
          }
          values[6] = iVar7;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) goto LAB_0019ae2a;
          pSVar8 = GameApp::get_UUID(pGVar9,(void *)0x0);
          if ((uint)values[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pSVar8 == (System_String *)0x0) ||
             (iVar7 = func_0x00e87760(*(undefined4 *)(*values + 0x18),pSVar8->klass), iVar7 != 0)) {
            values[7] = (int)pSVar8;
            if ((uint)values[3] < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar3 = PTR_DAT_0127eab8;
            if (*(undefined4 **)PTR_DAT_0127eab8 == (undefined4 *)0x0) {
              iVar7 = 0;
            }
            else {
              iVar7 = func_0x00e87760(*(undefined4 *)(*values + 0x18),
                                      **(undefined4 **)PTR_DAT_0127eab8);
              if (iVar7 != 1) goto LAB_0019ae22;
              iVar7 = *(int *)puVar3;
            }
            values[8] = iVar7;
            puVar15 = *(undefined4 **)((int)__this + 8);
            if ((uint)values[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar15 == (undefined4 *)0x0) ||
               (iVar7 = func_0x00e87760(*(undefined4 *)(*values + 0x18),*puVar15), iVar7 != 0)) {
              values[9] = (int)puVar15;
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = System.String::Concat((void *)0x0,values,(void *)0x0);
              __this_00 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
              UnityEngine.WWW::_ctor(__this_00,pSVar8,(void *)0x0);
              *(UnityEngine_WWW **)((int)__this + 0x24) = __this_00;
              goto LAB_0019a806;
            }
          }
        }
      }
      else {
        iVar7 = func_0x00e87760(*(undefined4 *)(*values + 0x18),**(undefined4 **)PTR_DAT_0127eab0);
        if (iVar7 == 1) {
          iVar7 = *(int *)puVar3;
          goto LAB_0019a6aa;
        }
      }
      goto LAB_0019ae22;
    }
  }
  else {
    if (iVar7 != 1) {
      return false;
    }
    __this_00 = *(UnityEngine_WWW **)((int)__this + 0x24);
LAB_0019a806:
    if (__this_00 != (UnityEngine_WWW *)0x0) {
      bVar4 = UnityEngine.WWW::get_isDone(__this_00,(void *)0x0);
      if (!bVar4) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar17 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44(extraout_s3,*(undefined4 *)((int)__this + 0x18)),2,0x20);
        if ((float)uVar17 <= 40.0) {
          __this_01 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4)
          ;
          UnityEngine.WaitForSeconds::_ctor(__this_01,seconds,(void *)0x3f000000);
          *(undefined4 *)((int)__this + 0x4c) = 1;
          *(UnityEngine_WaitForSeconds **)((int)__this + 0x50) = __this_01;
          return true;
        }
        *(undefined1 *)((int)__this + 0x1c) = 1;
        if (*(UnityEngine_WWW **)((int)__this + 0x24) == (UnityEngine_WWW *)0x0) goto LAB_0019ae1e;
        UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)((int)__this + 0x24),(void *)0x0);
      }
      if (*(char *)((int)__this + 0x1c) == '\0') {
        if (*(UnityEngine_WWW **)((int)__this + 0x24) != (UnityEngine_WWW *)0x0) {
          pSVar8 = UnityEngine.WWW::get_error(*(UnityEngine_WWW **)((int)__this + 0x24),(void *)0x0)
          ;
          puVar2 = PTR_DAT_0127c380;
          if (pSVar8 == (System_String *)0x0) {
            pSVar8 = *(System_String **)((int)__this + 8);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat
                               ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127eacc,(void *)0x0);
            if (pSVar8 != (System_String *)0x0) {
              pvVar11 = System.String::ToCharArray(pSVar8,(void *)0x0);
              puVar15 = (undefined4 *)((int)__this + 0x28);
              *puVar15 = pvVar11;
              if (*(MithrilRewardsScript **)((int)__this + 0x58) != (MithrilRewardsScript *)0x0) {
                MithrilRewardsScript::ChangeValue
                          (*(MithrilRewardsScript **)((int)__this + 0x58),4,7,puVar15,
                           in_stack_ffffffcc);
                if (*(MithrilRewardsScript **)((int)__this + 0x58) != (MithrilRewardsScript *)0x0) {
                  MithrilRewardsScript::ChangeValue
                            (*(MithrilRewardsScript **)((int)__this + 0x58),0,8,puVar15,
                             in_stack_ffffffcc);
                  if (*(MithrilRewardsScript **)((int)__this + 0x58) != (MithrilRewardsScript *)0x0)
                  {
                    MithrilRewardsScript::ChangeValue
                              (*(MithrilRewardsScript **)((int)__this + 0x58),2,5,puVar15,
                               in_stack_ffffffcc);
                    pvVar11 = *(void **)((int)__this + 0x28);
                    pSVar8 = (System_String *)func_0x00e919f4(*(undefined4 *)puVar2);
                    pSVar8 = System.String::CreateString(pSVar8,pvVar11,(void *)0x0);
                    *(System_String **)((int)__this + 0x2c) = pSVar8;
                    __this_02 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
                    System.Security.Cryptography.MD5CryptoServiceProvider::_ctor
                              (__this_02,(void *)0x0);
                    *(System_Security_Cryptography_MD5CryptoServiceProvider **)((int)__this + 0x30)
                         = __this_02;
                    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar12 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
                    if (pSVar12 != (System_Text_Encoding *)0x0) {
                      uVar6 = *(undefined4 *)((int)__this + 0x2c);
                      func_0x00e97d5c(&uStack_28,10);
                      pvVar11 = (void *)(*(code *)*puStack_24)(uStack_28,uVar6);
                      *(void **)((int)__this + 0x34) = pvVar11;
                      if (*(System_Security_Cryptography_HashAlgorithm **)((int)__this + 0x30) !=
                          (System_Security_Cryptography_HashAlgorithm *)0x0) {
                        pvVar11 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                            (*(System_Security_Cryptography_HashAlgorithm **)
                                              ((int)__this + 0x30),pvVar11,(void *)0x0);
                        *(void **)((int)__this + 0x34) = pvVar11;
                        pSVar13 = (System_Text_StringBuilder *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
                        System.Text.StringBuilder::_ctor(pSVar13,(void *)0x0);
                        *(System_Text_StringBuilder **)((int)__this + 0x38) = pSVar13;
                        iVar7 = *(int *)((int)__this + 0x34);
                        *(int *)((int)__this + 0x3c) = iVar7;
                        *(undefined4 *)((int)__this + 0x40) = 0;
                        puVar3 = PTR_DAT_0127ead0;
                        puVar2 = PTR_DAT_0127ca3c;
                        if (iVar7 != 0) {
                          uVar16 = 0;
                          do {
                            if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar16) {
                              if (*(System_Text_StringBuilder **)((int)__this + 0x38) !=
                                  (System_Text_StringBuilder *)0x0) {
                                pSVar8 = System.Text.StringBuilder::ToString
                                                   (*(System_Text_StringBuilder **)
                                                     ((int)__this + 0x38),(void *)0x0);
                                *(System_String **)((int)__this + 0x48) = pSVar8;
                                if ((*(UnityEngine_WWW **)((int)__this + 0x24) !=
                                     (UnityEngine_WWW *)0x0) &&
                                   (pSVar8 = UnityEngine.WWW::get_text
                                                       (*(UnityEngine_WWW **)((int)__this + 0x24),
                                                        (void *)0x0), pSVar8 != (System_String *)0x0
                                   )) {
                                  bVar4 = System.String::Equals
                                                    (pSVar8,*(System_String **)((int)__this + 0x48),
                                                     (void *)0x0);
                                  if (!bVar4) {
                                    UnityEngine.Debug::Log
                                              ((void *)0x0,*(void **)PTR_DAT_0127eadc,(void *)0x0);
                                    goto LAB_0019ad92;
                                  }
                                  UnityEngine.Debug::Log
                                            ((void *)0x0,*(void **)PTR_DAT_0127ead4,(void *)0x0);
                                  if (*(System_String **)((int)__this + 0x20) !=
                                      (System_String *)0x0) {
                                    iVar7 = System.String::get_Length
                                                      (*(System_String **)((int)__this + 0x20),
                                                       (void *)0x0);
                                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    puVar2 = PTR_DAT_0127e228;
                                    if (pGVar9 != (GameApp *)0x0) {
                                      if (iVar7 < pGVar9->Base64MinLength) goto LAB_0019ad92;
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pIVar10 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
                                      if (pIVar10 != (IAPManager *)0x0) {
                                        bVar4 = IAPManager::IsDeliveredImmediately
                                                          (pIVar10,(void *)0x0);
                                        if (bVar4) goto LAB_0019ad72;
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pIVar10 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
                                        puVar2 = PTR_DAT_0127e7fc;
                                        if (((*(byte *)(*(int *)PTR_DAT_0127e7fc + 0xad) & 1) != 0)
                                           && (*(int *)(*(int *)PTR_DAT_0127e7fc + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        if (pIVar10 != (IAPManager *)0x0) {
                                          IAPManager::Add(pIVar10,*(int *)(*(int *)(*(int *)puVar2 +
                                                                                   0x50) + 4),
                                                          (void *)0x0);
                                          iVar7 = *(int *)puVar2;
                                          ppuVar14 = &PTR_DAT_0127ead8;
                                          goto LAB_0019adfa;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              break;
                            }
                            if (*(uint *)(iVar7 + 0xc) <= uVar16) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            auStack_2c[0] = *(undefined1 *)(iVar7 + uVar16 + 0x10);
                            *(undefined1 *)((int)__this + 0x44) = auStack_2c[0];
                            pSVar13 = *(System_Text_StringBuilder **)((int)__this + 0x38);
                            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_2c);
                            if (pSVar13 == (System_Text_StringBuilder *)0x0) break;
                            System.Text.StringBuilder::AppendFormat
                                      (pSVar13,*(System_String **)puVar3,pvVar11,(void *)0x0);
                            uVar16 = *(int *)((int)__this + 0x40) + 1;
                            *(uint *)((int)__this + 0x40) = uVar16;
                            iVar7 = *(int *)((int)__this + 0x3c);
                          } while (iVar7 != 0);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (*(UnityEngine_WWW **)((int)__this + 0x24) != (UnityEngine_WWW *)0x0) {
            pSVar8 = UnityEngine.WWW::get_error
                               (*(UnityEngine_WWW **)((int)__this + 0x24),(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127eac4,pSVar8,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
            if (*(System_String **)((int)__this + 0x20) != (System_String *)0x0) {
              iVar7 = System.String::get_Length(*(System_String **)((int)__this + 0x20),(void *)0x0)
              ;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              puVar2 = PTR_DAT_0127e228;
              if (pGVar9 != (GameApp *)0x0) {
                if (iVar7 < pGVar9->Base64MinLength) goto LAB_0019ad92;
                if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pIVar10 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
                if (pIVar10 != (IAPManager *)0x0) {
                  bVar4 = IAPManager::IsDeliveredImmediately(pIVar10,(void *)0x0);
                  if (bVar4) goto LAB_0019ad72;
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pIVar10 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar2 = PTR_DAT_0127e7fc;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e7fc + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e7fc + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (pIVar10 != (IAPManager *)0x0) {
                    IAPManager::Add(pIVar10,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 4),
                                    (void *)0x0);
                    iVar7 = *(int *)puVar2;
                    ppuVar14 = &PTR_DAT_0127eac8;
                    goto LAB_0019adfa;
                  }
                }
              }
            }
          }
        }
      }
      else {
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127eabc,(void *)0x0);
        if (*(System_String **)((int)__this + 0x20) != (System_String *)0x0) {
          iVar7 = System.String::get_Length(*(System_String **)((int)__this + 0x20),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          puVar2 = PTR_DAT_0127e228;
          if (pGVar9 != (GameApp *)0x0) {
            if (iVar7 < pGVar9->Base64MinLength) {
LAB_0019ad92:
              IAP::userCanceled((void *)0x0,(void *)0x0);
LAB_0019ae0c:
              *(undefined4 *)((int)__this + 0x4c) = 0xffffffff;
              return false;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pIVar10 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
            if (pIVar10 != (IAPManager *)0x0) {
              bVar4 = IAPManager::IsDeliveredImmediately(pIVar10,(void *)0x0);
              if (bVar4) {
LAB_0019ad72:
                IAP::provideContent((void *)0x0,(void *)0x0);
                goto LAB_0019ae0c;
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pIVar10 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
              puVar2 = PTR_DAT_0127e7fc;
              if (((*(byte *)(*(int *)PTR_DAT_0127e7fc + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e7fc + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pIVar10 != (IAPManager *)0x0) {
                IAPManager::Add(pIVar10,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 4),(void *)0x0);
                iVar7 = *(int *)puVar2;
                ppuVar14 = &PTR_DAT_0127eac0;
LAB_0019adfa:
                puVar15 = (undefined4 *)*ppuVar14;
                *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4) = 9;
                UnityEngine.Debug::Log((void *)0x0,(void *)*puVar15,(void *)0x0);
                goto LAB_0019ae0c;
              }
            }
          }
        }
      }
    }
LAB_0019ae1e:
    func_0x00e899f0();
LAB_0019ae22:
    func_0x00e89c8c();
    func_0x00199dc4();
  }
LAB_0019ae2a:
  func_0x00e899f0();
  iVar7 = *extraout_r3;
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) <= extraout_r1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar7 = *extraout_r3;
      if (iVar7 == 0) goto LAB_0019aeb6;
    }
    uVar1 = *(undefined2 *)(iVar7 + extraout_r1 * 2 + 0x10);
    if (*(uint *)(iVar7 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar7 = *extraout_r3;
    }
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) <= extraout_r1) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = *extraout_r3;
      }
      *(undefined2 *)(iVar7 + 0x10 + extraout_r1 * 2) =
           *(undefined2 *)(iVar7 + 0x10 + extraout_r2 * 2);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= extraout_r2) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar7 = *extraout_r3;
        }
        iVar7 = iVar7 + extraout_r2 * 2;
        *(undefined2 *)(iVar7 + 0x10) = uVar1;
        return SUB41(iVar7,0);
      }
    }
  }
LAB_0019aeb6:
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(iVar7 + 0x4c) = 0xffffffff;
  return SUB41(iVar7,0);
}



// void MithrilRewardsScript__GetIAPValidation_c__IteratorF__Dispose (MithrilRewardsScript__GetIAPValidation_c__IteratorF_o* __this, const MethodInfo* method);
// RVA 0x196ebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript.<GetIAPValidation>c__IteratorF::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x4c) = 0xffffffff;
  return;
}



// void MithrilRewardsScript__GetIAPValidation_c__IteratorF__Reset (MithrilRewardsScript__GetIAPValidation_c__IteratorF_o* __this, const MethodInfo* method);
// RVA 0x196ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript.<GetIAPValidation>c__IteratorF::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141dc98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141dc98 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  uVar1 = func_0x00199dc4(__this_00);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



