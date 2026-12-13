// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Localization__Awake (Localization_o* __this, const MethodInfo* method);
// RVA 0x20ae9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::Awake(Localization *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  undefined4 uVar2;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar3;
  ByteReader *__this_00;
  UnityEngine_GameObject *pUVar4;
  System_String *pSVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  code *pcVar9;
  void *method_00;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  UnityEngine_Object *pUVar13;
  System_String *pSVar14;
  int index;
  ulonglong uVar15;
  
  if (cRam00e72598 == '\0') {
    func_0x00b9583c(0x19ac);
    cRam00e72598 = '\x01';
  }
  pUVar13 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e6562c + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e75c10 == '\0') {
      func_0x00b9583c(0x1db8,pUVar4,0);
      cRam00e75c10 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c0c == (code *)0x0) {
      pcVar9 = (code *)func_0x00bebd04(&UNK_00c4989d);
      if (pcVar9 == (code *)0x0) {
        uVar2 = func_0x00bc07f0(&UNK_00c4989d);
        func_0x00bbf534(uVar2,0);
      }
      pcRam00e75c0c = pcVar9;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c0c)(pUVar4,0);
    return;
  }
  **(undefined4 **)(_DAT_00e6562c + 0x50) = __this;
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
  pSVar5 = UnityEngine.PlayerPrefs::GetString
                     ((void *)0x0,_DAT_00e715f8,__this->startingLanguage,(void *)0x0);
  set_currentLanguage(__this,pSVar5,method_00);
  pSVar5 = __this->mLanguage;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if ((!bVar1) || (pvVar6 = __this->languages, pvVar6 == (void *)0x0)) {
    return;
  }
  if (*(int *)((int)pvVar6 + 0xc) < 1) {
    return;
  }
  pUVar13 = *(UnityEngine_Object **)((int)pvVar6 + 0x10);
  if (pUVar13 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
  if (cRam00e72597 == '\0') {
    func_0x00b9583c(0x19b3);
    cRam00e72597 = '\x01';
  }
  pSVar14 = __this->mLanguage;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,pSVar14,pSVar5,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this->startingLanguage = pSVar5;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if (!bVar1) {
    pvVar6 = __this->languages;
    if ((pvVar6 != (void *)0x0) && (iVar11 = *(int *)((int)pvVar6 + 0xc), 0 < iVar11)) {
      uVar12 = 0;
      while( true ) {
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar12) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pUVar13 = *(UnityEngine_Object **)((int)pvVar6 + uVar12 * 4 + 0x10);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (pUVar13 == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          pSVar14 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar14,pSVar5,(void *)0x0);
          if (bVar1) goto LAB_0020d93c;
        }
        uVar12 = uVar12 + 1;
        if (iVar11 <= (int)uVar12) break;
        pvVar6 = __this->languages;
      }
    }
    handle.value = _DAT_00e63364;
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    systemTypeInstance = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
    pUVar3 = UnityEngine.Resources::Load((void *)0x0,pSVar5,systemTypeInstance,(void *)0x0);
    pUVar13 = (UnityEngine_Object *)0x0;
    if (pUVar3 != (UnityEngine_Object *)0x0) {
      if ((uint)*(byte *)(_DAT_00e6511c + 0xac) <= (uint)*(byte *)((int)pUVar3->klass + 0xac)) {
        if (*(int *)(*(int *)((int)pUVar3->klass + 0x58) + (uint)*(byte *)(_DAT_00e6511c + 0xac) * 4
                    + -4) != _DAT_00e6511c) {
          pUVar3 = (UnityEngine_Object *)0x0;
        }
        pUVar13 = pUVar3;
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
      pSVar5 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      __this->mLanguage = pSVar5;
      UnityEngine.PlayerPrefs::SetString((void *)0x0,_DAT_00e715f8,pSVar5,(void *)0x0);
      __this_00 = (ByteReader *)func_0x00bcd2dc(_DAT_00e65630);
      ByteReader::_ctor(__this_00,(UnityEngine_TextAsset *)pUVar13,(void *)0x0);
      if (__this_00 == (ByteReader *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = ByteReader::ReadDictionary(__this_00,(void *)0x0);
      __this->mDictionary = pvVar6;
      if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = _DAT_00e715fc;
      if (cRam00e72e0e == '\0') {
        func_0x00b9583c(0x2df9,_DAT_00e715fc,__this,0);
        cRam00e72e0e = '\x01';
      }
      if (__this != (Localization *)0x0) {
        if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar6 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                           (pvVar6,_DAT_00e69768);
        if (0 < iVar11) {
          index = 0;
          do {
            if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pvVar6 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
            if (pvVar6 == (void *)0x0) {
              func_0x00bbf674();
            }
            pUVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar6,index,_DAT_00e6976c);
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
                        ((UnityEngine_Component *)pUVar13,pSVar5,__this,1,(void *)0x0);
            }
            index = index + 1;
          } while (iVar11 != index);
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
      uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
         (uVar15 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
         *(int *)(_DAT_00e64360 + 0x60) == 0)) {
        uVar15 = func_0x00ba83b8();
      }
      piVar7 = UnityEngine.Debug::get_unityLogger((void *)uVar15,(void *)(uVar15 >> 0x20));
      if (piVar7 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = *piVar7;
      if (*(ushort *)(iVar11 + 0xaa) != 0) {
        uVar10 = 0;
        do {
          if (*(int *)(*(int *)(iVar11 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e643d0) {
            puVar8 = (undefined4 *)
                     (iVar11 + *(int *)(*(int *)(iVar11 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
            goto LAB_0091eb44;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(iVar11 + 0xaa));
      }
      puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e643d0,0);
LAB_0091eb44:
                    /* WARNING: Could not recover jumptable at 0x0091eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar8)(piVar7,0,uVar2,puVar8[1]);
      return;
    }
  }
  pvVar6 = __this->mDictionary;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<string,_string>::Clear(pvVar6,_DAT_00e68f94);
  pSVar5 = _DAT_00e715f8;
  if (pcRam00e75c88 == (code *)0x0) {
    pcVar9 = (code *)func_0x00bebd04(&UNK_00c49d73,0,0);
    if (pcVar9 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c49d73);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e75c88 = pcVar9;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae6d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c88)(pSVar5);
  return;
}
