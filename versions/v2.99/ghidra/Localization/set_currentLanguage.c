// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Localization__set_currentLanguage (Localization_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x1fd684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::set_currentLanguage(Localization *__this,System_String *value,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  undefined4 uVar2;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar3;
  ByteReader *__this_00;
  int *piVar4;
  undefined4 *puVar5;
  code *pcVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  System_String *pSVar10;
  void *pvVar11;
  UnityEngine_Object *pUVar12;
  int index;
  ulonglong uVar13;
  
  if (cRam00e72597 == '\0') {
    func_0x00b9583c(0x19b3);
    cRam00e72597 = '\x01';
  }
  pSVar10 = __this->mLanguage;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,pSVar10,value,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this->startingLanguage = value;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  if (!bVar1) {
    pvVar11 = __this->languages;
    if ((pvVar11 != (void *)0x0) && (iVar8 = *(int *)((int)pvVar11 + 0xc), 0 < iVar8)) {
      uVar9 = 0;
      while( true ) {
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar9) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pUVar12 = *(UnityEngine_Object **)((int)pvVar11 + uVar9 * 4 + 0x10);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar12,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (pUVar12 == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          pSVar10 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar10,value,(void *)0x0);
          if (bVar1) goto LAB_0020d93c;
        }
        uVar9 = uVar9 + 1;
        if (iVar8 <= (int)uVar9) break;
        pvVar11 = __this->languages;
      }
    }
    handle.value = _DAT_00e63364;
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    systemTypeInstance = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
    pUVar3 = UnityEngine.Resources::Load((void *)0x0,value,systemTypeInstance,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar3 != (UnityEngine_Object *)0x0) {
      if ((uint)*(byte *)(_DAT_00e6511c + 0xac) <= (uint)*(byte *)((int)pUVar3->klass + 0xac)) {
        if (*(int *)(*(int *)((int)pUVar3->klass + 0x58) + (uint)*(byte *)(_DAT_00e6511c + 0xac) * 4
                    + -4) != _DAT_00e6511c) {
          pUVar3 = (UnityEngine_Object *)0x0;
        }
        pUVar12 = pUVar3;
      }
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar12,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
LAB_0020d93c:
      if (cRam00e7259b == '\0') {
        func_0x00b9583c(0x19af);
        cRam00e7259b = '\x01';
      }
      if (pUVar12 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      pSVar10 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
      __this->mLanguage = pSVar10;
      UnityEngine.PlayerPrefs::SetString((void *)0x0,_DAT_00e715f8,pSVar10,(void *)0x0);
      __this_00 = (ByteReader *)func_0x00bcd2dc(_DAT_00e65630);
      ByteReader::_ctor(__this_00,(UnityEngine_TextAsset *)pUVar12,(void *)0x0);
      if (__this_00 == (ByteReader *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = ByteReader::ReadDictionary(__this_00,(void *)0x0);
      __this->mDictionary = pvVar11;
      if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar10 = _DAT_00e715fc;
      if (cRam00e72e0e == '\0') {
        func_0x00b9583c(0x2df9,_DAT_00e715fc,__this,0);
        cRam00e72e0e = '\x01';
      }
      if (__this != (Localization *)0x0) {
        if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar11 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar11,_DAT_00e69768);
        if (0 < iVar8) {
          index = 0;
          do {
            if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pvVar11 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
            if (pvVar11 == (void *)0x0) {
              func_0x00bbf674();
            }
            pUVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar11,index,_DAT_00e6976c);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar12,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar1) {
              if (pUVar12 == (UnityEngine_Object *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Component::BroadcastMessage
                        ((UnityEngine_Component *)pUVar12,pSVar10,__this,1,(void *)0x0);
            }
            index = index + 1;
          } while (iVar8 != index);
        }
        return;
      }
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar2 = _DAT_00e72118;
      if (cRam00e74d89 == '\0') {
        func_0x00b9583c(0xbb0,_DAT_00e72118,0);
        cRam00e74d89 = '\x01';
      }
      uVar13 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
         (uVar13 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
         *(int *)(_DAT_00e64360 + 0x60) == 0)) {
        uVar13 = func_0x00ba83b8();
      }
      piVar4 = UnityEngine.Debug::get_unityLogger((void *)uVar13,(void *)(uVar13 >> 0x20));
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = *piVar4;
      if (*(ushort *)(iVar8 + 0xaa) != 0) {
        uVar7 = 0;
        do {
          if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e643d0) {
            puVar5 = (undefined4 *)
                     (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
            goto LAB_0091eb44;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(iVar8 + 0xaa));
      }
      puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e643d0,0);
LAB_0091eb44:
                    /* WARNING: Could not recover jumptable at 0x0091eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar5)(piVar4,0,uVar2,puVar5[1]);
      return;
    }
  }
  pvVar11 = __this->mDictionary;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<string,_string>::Clear(pvVar11,_DAT_00e68f94);
  pSVar10 = _DAT_00e715f8;
  if (pcRam00e75c88 == (code *)0x0) {
    pcVar6 = (code *)func_0x00bebd04(&UNK_00c49d73,0,0);
    if (pcVar6 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c49d73);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e75c88 = pcVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae6d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c88)(pSVar10);
  return;
}
