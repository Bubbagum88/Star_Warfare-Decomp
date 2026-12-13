// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidPluginScript__ShowToast (Il2CppObject* __this, System_String_o* str, const MethodInfo* method);
// RVA 0x3e54c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::ShowToast(void *__this,System_String *str,void *method)

{
  bool bVar1;
  void *pvVar2;
  CurrentActivity *pCVar3;
  undefined4 uVar4;
  int iVar5;
  int *__this_00;
  System_String *signature;
  void *pvVar6;
  void *args;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  System_String *pSVar10;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int *extraout_r2_05;
  int *extraout_r2_06;
  int *extraout_r2_07;
  int *method_00;
  void *method_01;
  ushort uVar11;
  UnityEngine_AndroidJavaObject *pUVar12;
  UnityEngine_GlobalJavaObjectRef *pUVar13;
  ulonglong uVar14;
  void *pvVar15;
  void *in_stack_ffffffe4;
  
  pvVar2 = (void *)(uint)bRam00e72cd1;
  pSVar10 = str;
  if (pvVar2 == (void *)0x0) {
    func_0x00b9583c(0xe9);
    pvVar2 = (void *)0xa7d7c9;
    pSVar10 = (System_String *)0x1;
    bRam00e72cd1 = 1;
  }
  bVar1 = IsPC(pvVar2,pSVar10);
  if (!bVar1) {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,_DAT_00e70b28,str,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pCVar3 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
    if (pCVar3 == (CurrentActivity *)0x0) {
      func_0x00bbf674();
    }
    uVar4 = _DAT_00e63614;
    pUVar12 = pCVar3->JavaObject;
    func_0x00b89484(_DAT_00e63614);
    piVar7 = (int *)func_0x00bd28a4(uVar4,1);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((str != (System_String *)0x0) &&
       (iVar8 = func_0x00bcd4d4(str,*(undefined4 *)(*piVar7 + 0x18)), iVar8 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if (piVar7[3] == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar7[4] = (int)str;
    if (pUVar12 == (UnityEngine_AndroidJavaObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar10 = _DAT_00e70b2c;
    __this_00 = (int *)(uint)bRam00e749a3;
    method_00 = piVar7;
    if (__this_00 == (int *)0x0) {
      func_0x00b9583c(0xb0,_DAT_00e70b2c,piVar7,0);
      __this_00 = (int *)0x56672f;
      bRam00e749a3 = 1;
      method_00 = extraout_r2_05;
    }
    uVar4 = _DAT_00e63614;
    if (piVar7 == (int *)0x0) {
      func_0x00b89484(_DAT_00e63614);
      __this_00 = (int *)func_0x00bd28a4(uVar4,1);
      method_00 = extraout_r2_06;
      piVar7 = __this_00;
    }
    pUVar13 = pUVar12->m_jclass;
    if (pUVar13 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      __this_00 = (int *)func_0x00bbf674();
      method_00 = extraout_r2_07;
    }
    pvVar2 = pUVar13->m_jobject;
    signature = UnityEngine._AndroidJNIHelper::GetSignature(__this_00,piVar7,method_00);
    pvVar15 = (void *)0x0;
    pvVar6 = UnityEngine._AndroidJNIHelper::GetMethodID
                       (signature,pvVar2,pSVar10,signature,false,in_stack_ffffffe4);
    args = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar6,piVar7,method_01);
    pUVar13 = pUVar12->m_jobject;
    pvVar2 = args;
    if (pUVar13 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar2 = (void *)func_0x00bbf674();
    }
    UnityEngine.AndroidJNISafe::CallVoidMethod(pvVar2,pUVar13->m_jobject,pvVar6,args,pvVar15);
    pvVar2 = args;
    if (cRam00e74993 == '\0') {
      func_0x00b9583c(0xf);
      cRam00e74993 = '\x01';
      pvVar2 = extraout_r2;
    }
    pvVar6 = (void *)0x0;
    do {
      if (piVar7 == (int *)0x0) {
        func_0x00bbf674();
        pvVar2 = extraout_r2_00;
      }
      if (piVar7[3] <= (int)pvVar6) {
        return;
      }
      if ((void *)piVar7[3] <= pvVar6) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        pvVar2 = extraout_r2_01;
      }
      if ((int *)piVar7[(int)pvVar6 + 4] != (int *)0x0) {
        iVar5 = *(int *)piVar7[(int)pvVar6 + 4];
        iVar8 = _DAT_00e6359c;
        if (iVar5 != _DAT_00e6359c) {
          iVar8 = _DAT_00e64354;
        }
        if (iVar5 != _DAT_00e6359c && iVar5 != iVar8) {
          pvVar2 = (void *)(uint)*(byte *)(_DAT_00e637ac + 0xac);
          if (((void *)(uint)*(byte *)(iVar5 + 0xac) < pvVar2) ||
             (*(int *)(*(int *)(iVar5 + 0x58) + (int)pvVar2 * 4 + -4) != _DAT_00e637ac))
          goto LAB_0090b1b0;
        }
        if (args == (void *)0x0) {
          func_0x00bbf674();
          pvVar2 = extraout_r2_02;
        }
        pvVar15 = *(void **)((int)args + 0xc);
        if (pvVar15 <= pvVar6) {
          uVar4 = func_0x00bc04b4();
          pvVar15 = (void *)func_0x00bbf534(uVar4,0);
          pvVar2 = extraout_r2_03;
        }
        UnityEngine.AndroidJNISafe::DeleteLocalRef
                  (pvVar15,*(void **)((int)args + (int)pvVar6 * 8 + 0x10),pvVar2);
        pvVar2 = extraout_r2_04;
      }
LAB_0090b1b0:
      pvVar6 = (void *)((int)pvVar6 + 1);
    } while( true );
  }
  if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,_DAT_00e70b28,str,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,pSVar10,0);
    cRam00e74d88 = '\x01';
  }
  uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar14 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar14 = func_0x00ba83b8();
  }
  piVar7 = UnityEngine.Debug::get_unityLogger((void *)uVar14,(void *)(uVar14 >> 0x20));
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = *piVar7;
  if (*(ushort *)(iVar8 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e643d0) {
        puVar9 = (undefined4 *)
                 (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar8 + 0xaa));
  }
  puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar9)(piVar7,3,pSVar10,puVar9[1]);
  return;
}
