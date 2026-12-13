// LanguageSelection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LanguageSelection__OnLanguageSelection (LanguageSelection_o* __this, System_String_o* language, const MethodInfo* method);
// RVA 0x1fd5c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::OnLanguageSelection
               (LanguageSelection *__this,System_String *language,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  undefined *__this_00;
  Localization *pLVar2;
  undefined4 uVar3;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar4;
  ByteReader *__this_01;
  int *piVar5;
  undefined4 *puVar6;
  code *pcVar7;
  System_String *pSVar8;
  void *method_00;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  void *pvVar12;
  UnityEngine_Object *pUVar13;
  int index;
  ulonglong uVar14;
  
  __this_00 = (undefined *)(uint)bRam00e7255b;
  pSVar8 = language;
  if (__this_00 == (undefined *)0x0) {
    func_0x00b9583c(0x17c8);
    __this_00 = &UNK_00c64f53;
    pSVar8 = (System_String *)0x1;
    bRam00e7255b = 1;
  }
  pLVar2 = Localization::get_instance(__this_00,pSVar8);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pLVar2 = Localization::get_instance((void *)0x1,method_00);
  if (pLVar2 == (Localization *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72597 == '\0') {
    func_0x00b9583c(0x19b3);
    cRam00e72597 = '\x01';
  }
  pSVar8 = pLVar2->mLanguage;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,pSVar8,language,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pLVar2->startingLanguage = language;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,language,(void *)0x0);
  if (!bVar1) {
    pvVar12 = pLVar2->languages;
    if ((pvVar12 != (void *)0x0) && (iVar10 = *(int *)((int)pvVar12 + 0xc), 0 < iVar10)) {
      uVar11 = 0;
      while( true ) {
        if (pvVar12 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pUVar13 = *(UnityEngine_Object **)((int)pvVar12 + uVar11 * 4 + 0x10);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (pUVar13 == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          pSVar8 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar8,language,(void *)0x0);
          if (bVar1) goto LAB_0020d93c;
        }
        uVar11 = uVar11 + 1;
        if (iVar10 <= (int)uVar11) break;
        pvVar12 = pLVar2->languages;
      }
    }
    handle.value = _DAT_00e63364;
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    systemTypeInstance = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,language,systemTypeInstance,(void *)0x0);
    pUVar13 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if ((uint)*(byte *)(_DAT_00e6511c + 0xac) <= (uint)*(byte *)((int)pUVar4->klass + 0xac)) {
        if (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + (uint)*(byte *)(_DAT_00e6511c + 0xac) * 4
                    + -4) != _DAT_00e6511c) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar13 = pUVar4;
      }
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
LAB_0020d93c:
      if (cRam00e7259b == '\0') {
        func_0x00b9583c(0x19af);
        cRam00e7259b = '\x01';
      }
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      pLVar2->mLanguage = pSVar8;
      UnityEngine.PlayerPrefs::SetString((void *)0x0,_DAT_00e715f8,pSVar8,(void *)0x0);
      __this_01 = (ByteReader *)func_0x00bcd2dc(_DAT_00e65630);
      ByteReader::_ctor(__this_01,(UnityEngine_TextAsset *)pUVar13,(void *)0x0);
      if (__this_01 == (ByteReader *)0x0) {
        func_0x00bbf674();
      }
      pvVar12 = ByteReader::ReadDictionary(__this_01,(void *)0x0);
      pLVar2->mDictionary = pvVar12;
      if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = _DAT_00e715fc;
      if (cRam00e72e0e == '\0') {
        func_0x00b9583c(0x2df9,_DAT_00e715fc,pLVar2,0);
        cRam00e72e0e = '\x01';
      }
      if (pLVar2 != (Localization *)0x0) {
        if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar12 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
        if (pvVar12 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                           (pvVar12,_DAT_00e69768);
        if (0 < iVar10) {
          index = 0;
          do {
            if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pvVar12 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
            if (pvVar12 == (void *)0x0) {
              func_0x00bbf674();
            }
            pUVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar12,index,_DAT_00e6976c);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar1) {
              if (pUVar13 == (UnityEngine_Object *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Component::BroadcastMessage
                        ((UnityEngine_Component *)pUVar13,pSVar8,pLVar2,1,(void *)0x0);
            }
            index = index + 1;
          } while (iVar10 != index);
        }
        return;
      }
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar3 = _DAT_00e72118;
      if (cRam00e74d89 == '\0') {
        func_0x00b9583c(0xbb0,_DAT_00e72118,0);
        cRam00e74d89 = '\x01';
      }
      uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
         (uVar14 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
         *(int *)(_DAT_00e64360 + 0x60) == 0)) {
        uVar14 = func_0x00ba83b8();
      }
      piVar5 = UnityEngine.Debug::get_unityLogger((void *)uVar14,(void *)(uVar14 >> 0x20));
      if (piVar5 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = *piVar5;
      if (*(ushort *)(iVar10 + 0xaa) != 0) {
        uVar9 = 0;
        do {
          if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e643d0) {
            puVar6 = (undefined4 *)
                     (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
            goto LAB_0091eb44;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(iVar10 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e643d0,0);
LAB_0091eb44:
                    /* WARNING: Could not recover jumptable at 0x0091eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(piVar5,0,uVar3,puVar6[1]);
      return;
    }
  }
  pvVar12 = pLVar2->mDictionary;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<string,_string>::Clear(pvVar12,_DAT_00e68f94);
  pSVar8 = _DAT_00e715f8;
  if (pcRam00e75c88 == (code *)0x0) {
    pcVar7 = (code *)func_0x00bebd04(&UNK_00c49d73,0,0);
    if (pcVar7 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c49d73);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75c88 = pcVar7;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae6d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c88)(pSVar8);
  return;
}
