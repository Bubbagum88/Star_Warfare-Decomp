// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI__HandleEvent (NavigationMenuUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x437bbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::HandleEvent
               (NavigationMenuUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *pUVar2;
  bool bVar3;
  void *pvVar4;
  CurrentActivity *pCVar5;
  int iVar6;
  AudioManager *__this_00;
  UnityEngine_AudioClip *value;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  System_Type *componentType;
  UnityEngine_AudioSource *__this_02;
  void *method_00;
  AudioManager *pAVar9;
  int iVar10;
  undefined4 *puVar11;
  void *extraout_r2;
  void *method_01;
  undefined4 uVar12;
  UnityEngine_AndroidJavaObject *__this_03;
  UIImage *pUVar13;
  IAPUI *pIVar14;
  ushort uVar15;
  UITextButton *pUVar16;
  FrUIText *__this_04;
  System_String *pSVar17;
  int *piVar18;
  code *pcVar19;
  float fVar20;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  ulonglong uVar21;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72e64 == '\0') {
    func_0x00b9583c(0x1c5f);
    cRam00e72e64 = '\x01';
  }
  if ((UIImage *)control != __this->activeMenuImg) {
    if ((UITextButton *)control == __this->optionTxtBtn) {
      pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar17 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (pAVar9 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar9,pSVar17,(void *)0x0);
      piVar18 = __this->m_Parent;
      if (piVar18 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = *piVar18;
      if (*(ushort *)(iVar10 + 0xaa) != 0) {
        uVar15 = 0;
        do {
          if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e64fec) {
            puVar11 = (undefined4 *)
                      (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc)
            ;
            goto LAB_00448068;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(ushort *)(iVar10 + 0xaa));
      }
      puVar11 = (undefined4 *)func_0x00b8bcb4(piVar18,_DAT_00e64fec,1);
LAB_00448068:
      pcVar19 = (code *)*puVar11;
      UStack_2c.m_CachedPtr = (void *)puVar11[1];
      uVar12 = 4;
    }
    else {
      if ((UITextButton *)control == __this->roleNameBtn) {
        pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar17 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar9 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar9,pSVar17,(void *)0x0);
        pvVar4 = (void *)(uint)bRam00e72cdc;
        if (pvVar4 == (void *)0x0) {
          func_0x00b9583c(0xf1,1,0);
          pvVar4 = (void *)0xa7c840;
          bRam00e72cdc = 1;
        }
        bVar3 = AndroidSwPluginScript::IsPC(pvVar4,(void *)0x1);
        if (!bVar3) {
          if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pCVar5 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
          if (pCVar5 == (CurrentActivity *)0x0) {
            func_0x00bbf674();
          }
          uVar12 = _DAT_00e63614;
          __this_03 = pCVar5->JavaObject;
          func_0x00b89484(_DAT_00e63614);
          piVar18 = (int *)func_0x00bd28a4(uVar12,1);
          iVar10 = func_0x00bcd24c(_DAT_00e635dc,(int)register0x00000054 + -0x1c);
          if (piVar18 == (int *)0x0) {
            func_0x00bbf674();
          }
          if ((iVar10 != 0) &&
             (iVar6 = func_0x00bcd4d4(iVar10,*(undefined4 *)(*piVar18 + 0x18)), iVar6 == 0)) {
            uVar12 = func_0x00bc061c();
            func_0x00bbf534(uVar12,0);
          }
          if (piVar18[3] == 0) {
            uVar12 = func_0x00bc04b4();
            func_0x00bbf534(uVar12,0);
          }
          piVar18[4] = iVar10;
          if (__this_03 == (UnityEngine_AndroidJavaObject *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.AndroidJavaObject::Call(__this_03,_DAT_00e70b5c,piVar18,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b5c,(void *)0x0);
          return;
        }
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar17 = _DAT_00e70b5c;
        if (cRam00e74d88 == '\0') {
          func_0x00b9583c(0xbae,_DAT_00e70b5c,0);
          cRam00e74d88 = '\x01';
        }
        uVar21 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
           (uVar21 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
           *(int *)(_DAT_00e64360 + 0x60) == 0)) {
          uVar21 = func_0x00ba83b8();
        }
        piVar18 = UnityEngine.Debug::get_unityLogger((void *)uVar21,(void *)(uVar21 >> 0x20));
        if (piVar18 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = *piVar18;
        if (*(ushort *)(iVar10 + 0xaa) != 0) {
          uVar15 = 0;
          do {
            if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e643d0) {
              puVar11 = (undefined4 *)
                        (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 +
                        0xb4);
              goto LAB_0090e5b8;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(ushort *)(iVar10 + 0xaa));
        }
        puVar11 = (undefined4 *)func_0x00b8bcb4(piVar18,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar11)(piVar18,3,pSVar17,puVar11[1]);
        return;
      }
      if ((UITextButton *)control == __this->customizeTxtBtn) {
        pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar17 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar9 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar9,pSVar17,(void *)0x0);
        piVar18 = __this->m_Parent;
        if (piVar18 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = *piVar18;
        if (*(ushort *)(iVar10 + 0xaa) != 0) {
          uVar15 = 0;
          do {
            if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e64fec) {
              puVar11 = (undefined4 *)
                        (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 +
                        0xbc);
              goto LAB_0044837c;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(ushort *)(iVar10 + 0xaa));
        }
        puVar11 = (undefined4 *)func_0x00b8bcb4(piVar18,_DAT_00e64fec,1);
LAB_0044837c:
        pcVar19 = (code *)*puVar11;
        UStack_2c.m_CachedPtr = (void *)puVar11[1];
        uVar12 = 3;
      }
      else {
        if ((UITextButton *)control != __this->shopTxtBtn) {
          if ((UIImage *)control == __this->IAPImg) {
            pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar17 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
            if (pAVar9 == (AudioManager *)0x0) {
              func_0x00bbf674();
            }
            AudioManager::PlaySound(pAVar9,pSVar17,(void *)0x0);
            pIVar14 = __this->iapUI;
            if (pIVar14 == (IAPUI *)0x0) {
              func_0x00bbf674();
            }
            IAPUI::Create(pIVar14,(void *)0x0);
            pIVar14 = __this->iapUI;
            if (pIVar14 == (IAPUI *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pIVar14->klass + 0x124))
                      (pIVar14,*(undefined4 *)((int)pIVar14->klass + 0x128));
            __this->m_state = 5;
            pUVar16 = __this->optionTxtBtn;
            if (pUVar16 == (UITextButton *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
            pUVar16 = __this->roleNameBtn;
            if (pUVar16 == (UITextButton *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
            __this_04 = __this->roleNameTxt;
            if (__this_04 == (FrUIText *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Visible((UIControl *)__this_04,false,(void *)0x0);
            pUVar16 = __this->customizeTxtBtn;
            if (pUVar16 == (UITextButton *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
            pUVar16 = __this->shopTxtBtn;
            if (pUVar16 == (UITextButton *)0x0) {
              func_0x00bbf674();
            }
            pUVar16->m_Visible = false;
            return;
          }
          if ((IAPUI *)control != __this->iapUI) {
            return;
          }
          pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar17 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
          if (pAVar9 == (AudioManager *)0x0) {
            func_0x00bbf674();
          }
          AudioManager::PlaySound(pAVar9,pSVar17,(void *)0x0);
          __this->m_state = 4;
          SetNavVisable(__this,true,method_01);
          piVar18 = __this->m_Parent;
          if (piVar18 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar10 = *piVar18;
          if (*(ushort *)(iVar10 + 0xaa) != 0) {
            uVar15 = 0;
            do {
              if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e64fec) {
                puVar11 = (undefined4 *)
                          (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 +
                          0xbc);
                goto LAB_004483f0;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(ushort *)(iVar10 + 0xaa));
          }
          puVar11 = (undefined4 *)func_0x00b8bcb4(piVar18,_DAT_00e64fec,1);
LAB_004483f0:
          UStack_2c.m_CachedPtr = (void *)puVar11[1];
          UStack_2c.monitor = (void *)0x0;
          (*(code *)*puVar11)(piVar18,__this,1,0);
          return;
        }
        pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar17 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar9 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar9,pSVar17,(void *)0x0);
        piVar18 = __this->m_Parent;
        if (piVar18 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = *piVar18;
        if (*(ushort *)(iVar10 + 0xaa) != 0) {
          uVar15 = 0;
          do {
            if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e64fec) {
              puVar11 = (undefined4 *)
                        (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 +
                        0xbc);
              goto LAB_004483b0;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(ushort *)(iVar10 + 0xaa));
        }
        puVar11 = (undefined4 *)func_0x00b8bcb4(piVar18,_DAT_00e64fec,1);
LAB_004483b0:
        pcVar19 = (code *)*puVar11;
        UStack_2c.m_CachedPtr = (void *)puVar11[1];
        uVar12 = 2;
      }
    }
    UStack_2c.monitor = (void *)0x0;
    (*pcVar19)(piVar18,__this,uVar12,0);
    return;
  }
  if (__this->m_state == 1) {
    __this->m_state = 3;
    piVar18 = __this->m_Parent;
    if (piVar18 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = *piVar18;
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e64fec) {
          puVar11 = (undefined4 *)
                    (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
          goto LAB_004481f0;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar10 + 0xaa));
    }
    puVar11 = (undefined4 *)func_0x00b8bcb4(piVar18,_DAT_00e64fec,1);
LAB_004481f0:
    UStack_2c.m_CachedPtr = (void *)puVar11[1];
    UStack_2c.monitor = (void *)0x0;
    (*(code *)*puVar11)(piVar18,__this,1,0);
    pUVar13 = __this->shadowImg;
    if (pUVar13 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar13,true,(void *)0x0);
    pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar17 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0xc);
  }
  else {
    if (__this->m_state != 4) {
      return;
    }
    __this->m_state = 2;
    pUVar13 = __this->shadowImg;
    if (pUVar13 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar13,false,(void *)0x0);
    piVar18 = __this->m_Parent;
    if (piVar18 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = *piVar18;
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e64fec) {
          puVar11 = (undefined4 *)
                    (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
          goto LAB_00448168;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar10 + 0xaa));
    }
    puVar11 = (undefined4 *)func_0x00b8bcb4(piVar18,_DAT_00e64fec,1);
LAB_00448168:
    UStack_2c.m_CachedPtr = (void *)puVar11[1];
    UStack_2c.monitor = (void *)0x0;
    (*(code *)*puVar11)(piVar18,__this,0,0);
    pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar17 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x10);
  }
  if (pAVar9 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = (void *)0x0;
  __this_00 = (AudioManager *)(uint)bRam00e72d27;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00b9583c(0x5dc);
    __this_00 = (AudioManager *)0xa699cf;
    bRam00e72d27 = 1;
    pvVar4 = extraout_r2;
  }
  value = AudioManager::LoadSound(__this_00,pSVar17,pvVar4);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)value,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar17 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar17,(void *)0x0);
  __this_01 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(__this_01,pSVar17,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar9,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar7,pUVar8,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar9,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UnityEngine.Transform::get_position(&UStack_2c,pUVar8);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var;
    value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar7,value_00,UStack_2c.klass);
  handle.value = _DAT_00e63358;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    value_00.x = (float)func_0x00ba83b8();
    value_00.y = (float)(int)extraout_var_00;
    value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_01;
    value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  __this_02 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::AddComponent(__this_01,componentType,(void *)0x0);
  pUVar2 = (UnityEngine_AudioSource *)0x0;
  if (((__this_02 == (UnityEngine_AudioSource *)0x0) || (__this_02->klass != _DAT_00e6509c)) ||
     (pUVar2 = __this_02, __this_02 == (UnityEngine_AudioSource *)0x0)) {
    __this_02 = pUVar2;
    func_0x00bbf674();
    UnityEngine.AudioSource::set_clip(__this_02,value,(void *)0x0);
    pvVar4 = (void *)pAVar9->soundVolume;
    fVar20 = (float)func_0x00bbf674();
    UnityEngine.AudioSource::set_volume(__this_02,fVar20,pvVar4);
    func_0x00bbf674();
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
    func_0x00bbf674();
    bVar3 = true;
  }
  else {
    bVar3 = false;
    UnityEngine.AudioSource::set_clip(__this_02,value,(void *)0x0);
    UnityEngine.AudioSource::set_volume(__this_02,value_00.x,(void *)pAVar9->soundVolume);
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
  }
  UnityEngine.AudioSource::set_playOnAwake(__this_02,false,(void *)0x0);
  bVar1 = pAVar9->bMuteSound;
  if (bVar3) {
    func_0x00bbf674();
  }
  UnityEngine.AudioSource::set_mute(__this_02,bVar1 != false,(void *)0x0);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  fVar20 = UnityEngine.AudioClip::get_length(value,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    fVar20 = (float)func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_01,fVar20,method_00);
  return;
}
