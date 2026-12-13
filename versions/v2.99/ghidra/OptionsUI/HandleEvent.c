// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI__HandleEvent (OptionsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2f0ce4

/* WARNING: Removing unreachable block (ram,0x0040c0ac) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Removing unreachable block (ram,0x0040c0b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::HandleEvent
               (OptionsUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  char cVar2;
  System_RuntimeTypeHandle SVar3;
  bool bVar4;
  bool bVar5;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  System_Array *__this_02;
  System_String *path;
  System_IO_FileStream *pSVar6;
  System_Array *array;
  undefined4 uVar7;
  AudioManager *pAVar8;
  int iVar9;
  GameApp *pGVar10;
  System_Collections_ArrayList *pSVar11;
  UnityEngine_Transform *pUVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_GameObject *pUVar18;
  System_Type *pSVar19;
  UnityEngine_AudioSource *pUVar20;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  UserState *pUVar21;
  UIManager *pUVar22;
  UIStateManager *pUVar23;
  UIImage *__this_03;
  UISliderSwitch *pUVar24;
  UIScroller *pUVar25;
  UnityEngine_AudioSource *pUVar26;
  uint uVar27;
  void *pvVar28;
  System_String *pSVar29;
  ushort uVar30;
  void *unaff_r7;
  void *pvVar31;
  int iVar32;
  float fVar33;
  UnityEngine_Rect value;
  UnityEngine_Vector2 UVar34;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar38 [16];
  void *pvStack_30;
  void *pvStack_2c;
  void *apvStack_28 [2];
  
  pvVar28 = (void *)command;
  if (cRam00e7299c == '\0') {
    func_0x00b9583c(0x1e17);
    cRam00e7299c = '\x01';
    pvVar28 = extraout_r2;
  }
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pSVar29 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar29 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = System.String::Equals(pSVar29,_DAT_00e7126c,(void *)0x0);
    pUVar23 = __this->stateMgr;
    if (bVar4) {
      if (pUVar23 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar23->klass + 0xec))(pUVar23,*(undefined4 *)((int)pUVar23->klass + 0xf0))
      ;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (cRam00e72f07 == '\0') {
        func_0x00b9583c(0x2c20,0);
        cRam00e72f07 = '\x01';
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      cVar2 = *(char *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2b5);
      if (cVar2 == '\x02') {
        puVar15 = (undefined4 *)&DAT_00e70f48;
      }
      else if (cVar2 == '\x01') {
        puVar15 = (undefined4 *)&DAT_00e716c4;
      }
      else {
        if (cVar2 != '\0') {
          return;
        }
        puVar15 = (undefined4 *)&DAT_00e71100;
      }
      UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
                ((void *)0x0,(System_String *)*puVar15,-1,false,true,unaff_r7);
      return;
    }
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      iVar9 = UIStateManager::FrGetPreviousPhase((UIStateManager *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar9 = UIStateManager::FrGetPreviousPhase(pUVar23,(void *)0x0);
    }
    bVar4 = false;
    goto LAB_003011e0;
  }
  if ((NavigationMenuUI *)control != __this->navigationMenu) {
    if ((UISliderSwitch *)control == __this->sound) {
      __this->bPlaySound = (float)method == 0.0;
      pUVar21 = __this->userState;
      if (pUVar21 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      if (cRam00e72882 == '\0') {
        func_0x00b9583c(0x3033,(float)method == 0.0,0);
        cRam00e72882 = '\x01';
      }
      pUVar21->bPlaySound = (float)method == 0.0;
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pAVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar4) {
        return;
      }
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar4 = pUVar21->bPlaySound;
      if (pAVar8 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      pvStack_30 = (void *)(uint)(bVar4 == false);
      if (cRam00e72d2e == '\0') {
        func_0x00b9583c(0x5e8,pvStack_30,0);
        cRam00e72d2e = '\x01';
      }
      pAVar8->bMuteSound = SUB41(pvStack_30,0);
      pSVar11 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
      System.Collections.ArrayList::_ctor(pSVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar8,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      piVar13 = UnityEngine.Transform::GetEnumerator(pUVar12,(void *)0x0);
      piVar14 = (int *)&DAT_00e650a0;
      puVar15 = (undefined4 *)&DAT_00e70cb0;
LAB_0040b8b8:
      if (piVar13 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = *piVar13;
      if (*(ushort *)(iVar9 + 0xaa) != 0) {
        uVar30 = 0;
        do {
          if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8) == _DAT_00e63654) {
            puVar16 = (undefined4 *)
                      (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8 + 4) * 8 + 0xbc);
            goto LAB_0040b920;
          }
          uVar30 = uVar30 + 1;
        } while (uVar30 < *(ushort *)(iVar9 + 0xaa));
      }
      puVar16 = (undefined4 *)func_0x00b8bcb4(piVar13,_DAT_00e63654,1);
LAB_0040b920:
      iVar9 = (*(code *)*puVar16)(piVar13,puVar16[1]);
      if (iVar9 != 0) {
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = *piVar13;
        if (*(ushort *)(iVar9 + 0xaa) != 0) {
          uVar30 = 0;
          do {
            if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8) == _DAT_00e63654) {
              puVar16 = (undefined4 *)
                        (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8 + 4) * 8 + 0xb4)
              ;
              goto LAB_0040b9a0;
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 < *(ushort *)(iVar9 + 0xaa));
        }
        puVar16 = (undefined4 *)func_0x00b8bcb4(piVar13,_DAT_00e63654,0);
LAB_0040b9a0:
        pUVar17 = (UnityEngine_Object *)(*(code *)*puVar16)(piVar13,puVar16[1]);
        if (pUVar17 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
          func_0x00bbf674();
          pUVar17 = (UnityEngine_Object *)0x0;
          bVar4 = true;
        }
        else {
          pvVar28 = pUVar17->klass;
          uVar27 = (uint)*(byte *)(*piVar14 + 0xac);
          if ((*(byte *)((int)pvVar28 + 0xac) < uVar27) ||
             (bVar4 = false, *(int *)(*(int *)((int)pvVar28 + 0x58) + uVar27 * 4 + -4) != *piVar14))
          {
            func_0x00bec858(&pvStack_2c,*(undefined4 *)((int)pvVar28 + 0x18));
            uVar7 = func_0x00bc0478(pvStack_2c);
            func_0x00bbf534(uVar7,0);
            func_0x00bf260c(&pvStack_2c);
            goto LAB_0040ba14;
          }
        }
        pSVar29 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
        if (pSVar29 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar5 = System.String::StartsWith(pSVar29,(System_String *)*puVar15,(void *)0x0);
        if (bVar5) {
          if (bVar4) {
            func_0x00bbf674();
          }
          pUVar18 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar17,(void *)0x0);
          if (pSVar11 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pSVar11->klass + 0x1a4))
                    (pSVar11,pUVar18,*(undefined4 *)((int)pSVar11->klass + 0x1a8));
        }
        goto LAB_0040b8b8;
      }
      piVar13 = (int *)func_0x00bcd4d4(piVar13,_DAT_00e6365c);
      if (piVar13 != (int *)0x0) {
        iVar9 = *piVar13;
        if (*(ushort *)(iVar9 + 0xaa) != 0) {
          uVar30 = 0;
          do {
            if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8) == _DAT_00e6365c) {
              puVar15 = (undefined4 *)
                        (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8 + 4) * 8 + 0xb4)
              ;
              goto LAB_0040bb44;
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 < *(ushort *)(iVar9 + 0xaa));
        }
        puVar15 = (undefined4 *)func_0x00b8bcb4(piVar13,_DAT_00e6365c,0);
LAB_0040bb44:
        (*(code *)*puVar15)(piVar13,puVar15[1]);
      }
      if (pSVar11 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = (**(code **)((int)pSVar11->klass + 0x16c))
                        (pSVar11,*(undefined4 *)((int)pSVar11->klass + 0x170));
      if (0 < iVar9) {
        iVar32 = 0;
        piVar13 = (int *)&DAT_00e64608;
        piVar14 = (int *)&DAT_00e635e4;
        do {
          if (pSVar11 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          pUVar18 = (UnityEngine_GameObject *)
                    (**(code **)((int)pSVar11->klass + 0x15c))
                              (pSVar11,iVar32,*(undefined4 *)((int)pSVar11->klass + 0x160));
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
            pUVar18 = (UnityEngine_GameObject *)0x0;
          }
          else if (pUVar18->klass != (void *)*piVar13) {
            func_0x00bec858(apvStack_28,*(undefined4 *)((int)pUVar18->klass + 0x18));
            uVar7 = func_0x00bc0478(apvStack_28[0]);
            func_0x00bbf534(uVar7,0);
            func_0x00bf260c(apvStack_28);
            goto LAB_0040bc34;
          }
          SVar3.value = _DAT_00e63358;
          if (((*(byte *)(*piVar14 + 0xb2) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar19 = System.Type::GetTypeFromHandle((void *)0x0,SVar3,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar20 = (UnityEngine_AudioSource *)
                    UnityEngine.GameObject::GetComponent(pUVar18,pSVar19,(void *)0x0);
          pUVar26 = (UnityEngine_AudioSource *)0x0;
          if (((pUVar20 == (UnityEngine_AudioSource *)0x0) || (pUVar20->klass != _DAT_00e6509c)) ||
             (pUVar26 = pUVar20, pUVar20 == (UnityEngine_AudioSource *)0x0)) {
            func_0x00bbf674();
          }
          UnityEngine.AudioSource::set_mute(pUVar26,SUB41(pvStack_30,0),(void *)0x0);
          iVar32 = iVar32 + 1;
        } while (iVar32 < iVar9);
      }
      return;
    }
    if ((UISliderSwitch *)control != __this->music) {
      if ((UISliderCustomize *)control == __this->musicVolumeSlider) {
        fVar33 = 100.0;
        __this->musicVolume = (float)method / 100.0;
        pUVar21 = __this->userState;
        if (pUVar21 == (UserState *)0x0) {
          fVar33 = (float)func_0x00bbf674();
        }
        UserState::SetMusicVolume(pUVar21,fVar33,(void *)((float)method / 100.0));
        if (__this->bPlayMusic != false) {
          return;
        }
        __this->bPlayMusic = true;
        pUVar21 = __this->userState;
        if (pUVar21 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::SetPlayMusic(pUVar21,true,(void *)0x0);
        pUVar24 = __this->music;
        if (pUVar24 == (UISliderSwitch *)0x0) {
          func_0x00bbf674();
        }
        pUVar25 = pUVar24->m_scroller;
        pvStack_2c = (void *)0x0;
        pvStack_30 = (void *)0x0;
        auVar35._0_4_ = func_0x00ae916c(&pvStack_30,0xc1200000,0xc1200000,0);
        auVar35._4_12_ = extraout_var_00;
        UVar34 = auVar35._0_8_;
        if (pUVar25 == (UIScroller *)0x0) {
          auVar36._0_4_ = func_0x00bbf674();
          auVar36._4_12_ = extraout_var_01;
          UVar34 = auVar36._0_8_;
        }
        UIScroller::set_Velocity(pUVar25,UVar34,pvStack_30);
        pUVar24 = __this->music;
      }
      else {
        if ((UISliderCustomize *)control != __this->soundVolumeSlider) {
          if ((UISliderCustomize *)control == __this->sensitivitySlider) {
            iVar9 = (uint)(0.0 < (float)method) * (int)(float)method;
            __this->sensitivity = (byte)iVar9;
            pUVar21 = __this->userState;
            if (pUVar21 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            pUVar21-><TouchInputSensitivity>k__BackingField = iVar9;
            return;
          }
          if ((UIClickButton *)control != __this->confirmBtn) {
            uVar27 = 0;
            while( true ) {
              pvVar31 = __this->categoryBtn;
              if (pvVar31 == (void *)0x0) {
                func_0x00bbf674();
                pvVar28 = extraout_r2_00;
              }
              if (*(int *)((int)pvVar31 + 0xc) <= (int)uVar27) {
                return;
              }
              pvVar31 = __this->categoryBtn;
              if (pvVar31 == (void *)0x0) {
                func_0x00bbf674();
                pvVar28 = extraout_r2_01;
              }
              if (*(uint *)((int)pvVar31 + 0xc) <= uVar27) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
                pvVar28 = extraout_r2_02;
              }
              if (*(UIControl **)((int)pvVar31 + uVar27 * 4 + 0x10) == control) break;
              uVar27 = uVar27 + 1;
            }
            SetOption(__this,(byte)uVar27,pvVar28);
            pvVar28 = __this->categoryBtn;
            __this_03 = __this->selectCategoryImg;
            bVar1 = __this->curType;
            if (pvVar28 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar28 + 0xc) <= (uint)bVar1) {
              uVar7 = func_0x00bc04b4();
              func_0x00bbf534(uVar7,0);
            }
            pvVar28 = *(void **)((int)pvVar28 + (uint)bVar1 * 4 + 0x10);
            if (pvVar28 == (void *)0x0) {
              func_0x00bbf674();
            }
            value = UIClickButton::get_Rect((UIClickButton *)&pvStack_30,pvVar28);
            if (__this_03 == (UIImage *)0x0) {
              value.m_XMin = (float)func_0x00bbf674();
              value.m_YMin = (float)extraout_var._0_4_;
              value.m_Width = (float)extraout_var._4_4_;
              value.m_Height = (float)extraout_var._8_4_;
            }
            UIImage::set_Rect(__this_03,value,pvStack_30);
            return;
          }
          pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar29 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
          if (pAVar8 == (AudioManager *)0x0) {
            func_0x00bbf674();
          }
          AudioManager::PlaySound(pAVar8,pSVar29,(void *)0x0);
          pUVar23 = __this->stateMgr;
          if (pUVar23 == (UIStateManager *)0x0) {
            func_0x00bbf674();
            iVar9 = UIStateManager::FrGetPreviousPhase((UIStateManager *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            iVar9 = UIStateManager::FrGetPreviousPhase(pUVar23,(void *)0x0);
          }
          UIStateManager::FrGoToPhase(pUVar23,iVar9,false,false,false,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          if (cRam00e62ff4 == '\0') {
            func_0x00b9583c(0x12c5,0);
            cRam00e62ff4 = '\x01';
          }
          pUVar21 = pGVar10->userState;
          if (pUVar21 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          if (pUVar21->bInit == false) {
            return;
          }
          pSVar29 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar29 = System.String::Concat((void *)0x0,pSVar29,_DAT_00e71308,(void *)0x0);
          iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar9 == 0xb) {
            pSVar29 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar29 = System.String::Concat((void *)0x0,pSVar29,_DAT_00e6c5c8,(void *)0x0);
          }
          bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar29,(void *)0x0);
          if (!bVar4) {
            System.IO.Directory::CreateDirectory((void *)0x0,pSVar29,(void *)0x0);
          }
          __this_00 = (System_IO_MemoryStream *)func_0x00bcd2dc(_DAT_00e6395c);
          System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
          __this_01 = (System_IO_BinaryWriter *)func_0x00bcd2dc(_DAT_00e63930);
          System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
          pUVar21 = pGVar10->userState;
          if (pUVar21 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::SaveData(pUVar21,__this_01,(void *)0x0);
          if (__this_00 == (System_IO_MemoryStream *)0x0) {
            func_0x00bbf674();
          }
          pvVar28 = (void *)(**(code **)((int)__this_00->klass + 0x194))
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
          pUVar21 = pGVar10->userState;
          if (pUVar21 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          __this_02 = UserState::CryptBuffer(pUVar21,pvVar28,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          path = System.String::Concat((void *)0x0,pSVar29,_DAT_00e7130c,(void *)0x0);
          pSVar6 = System.IO.File::Open((void *)0x0,path,2,(void *)0x0);
          if (__this_02 == (System_Array *)0x0) {
            func_0x00bbf674();
          }
          if (pSVar6 == (System_IO_FileStream *)0x0) {
            func_0x00bbf674();
          }
          apvStack_28[0] = *(void **)((int)pSVar6->klass + 0x158);
          (**(code **)((int)pSVar6->klass + 0x154))(pSVar6,__this_02,0,__this_02[1].monitor);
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
          uVar7 = _DAT_00e635d8;
          pvVar28 = __this_02[1].monitor;
          func_0x00b89484(_DAT_00e635d8);
          array = (System_Array *)func_0x00bd28a4(uVar7,pvVar28);
          System.Array::CopyTo(__this_02,array,0,(void *)0x0);
          pUVar21 = pGVar10->userState;
          if (pUVar21 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pvVar28 = UserState::CryptMD5Buffer(pUVar21,array,(void *)0x0);
          pSVar29 = System.String::Concat((void *)0x0,pSVar29,_DAT_00e71310,(void *)0x0);
          pSVar6 = System.IO.File::Open((void *)0x0,pSVar29,2,(void *)0x0);
          if (pvVar28 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (pSVar6 == (System_IO_FileStream *)0x0) {
            func_0x00bbf674();
          }
          apvStack_28[0] = *(void **)((int)pSVar6->klass + 0x158);
          (**(code **)((int)pSVar6->klass + 0x154))
                    (pSVar6,pvVar28,0,*(undefined4 *)((int)pvVar28 + 0xc));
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
        fVar33 = 100.0;
        __this->soundVolume = (float)method / 100.0;
        pUVar21 = __this->userState;
        if (pUVar21 == (UserState *)0x0) {
          fVar33 = (float)func_0x00bbf674();
        }
        UserState::SetSoundVolume(pUVar21,fVar33,(void *)((float)method / 100.0));
        if (__this->bPlaySound != false) {
          return;
        }
        __this->bPlaySound = true;
        pUVar21 = __this->userState;
        if (pUVar21 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::SetPlaySound(pUVar21,true,(void *)0x0);
        pUVar24 = __this->sound;
        if (pUVar24 == (UISliderSwitch *)0x0) {
          func_0x00bbf674();
        }
        pUVar25 = pUVar24->m_scroller;
        pvStack_2c = (void *)0x0;
        pvStack_30 = (void *)0x0;
        auVar37._0_4_ = func_0x00ae916c(&pvStack_30,0xc1200000,0xc1200000,0);
        auVar37._4_12_ = extraout_var_02;
        UVar34 = auVar37._0_8_;
        if (pUVar25 == (UIScroller *)0x0) {
          auVar38._0_4_ = func_0x00bbf674();
          auVar38._4_12_ = extraout_var_03;
          UVar34 = auVar38._0_8_;
        }
        UIScroller::set_Velocity(pUVar25,UVar34,pvStack_30);
        pUVar24 = __this->sound;
      }
      if (pUVar24 == (UISliderSwitch *)0x0) {
        func_0x00bbf674();
      }
      pUVar25 = pUVar24->m_scroller;
      if (pUVar25 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::set_Moving(pUVar25,true,(void *)0x0);
      return;
    }
    __this->bPlayMusic = (float)method == 0.0;
    pUVar21 = __this->userState;
    if (pUVar21 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72881 == '\0') {
      func_0x00b9583c(0x3032,(float)method == 0.0,0);
      cRam00e72881 = '\x01';
    }
    pUVar21->bPlayMusic = (float)method == 0.0;
    pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = pUVar21->bPlayMusic;
    if (pAVar8 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    pvStack_30 = (void *)(uint)(bVar4 == false);
    if (cRam00e72d2f == '\0') {
      func_0x00b9583c(0x5e6,pvStack_30,0);
      cRam00e72d2f = '\x01';
    }
    pAVar8->bMuteMusic = SUB41(pvStack_30,0);
    pSVar11 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
    System.Collections.ArrayList::_ctor(pSVar11,(void *)0x0);
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar8,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    piVar13 = UnityEngine.Transform::GetEnumerator(pUVar12,(void *)0x0);
    piVar14 = (int *)&DAT_00e650a0;
    puVar15 = (undefined4 *)&DAT_00e70cac;
LAB_0040be0c:
    if (piVar13 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = *piVar13;
    if (*(ushort *)(iVar9 + 0xaa) != 0) {
      uVar30 = 0;
      do {
        if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8) == _DAT_00e63654) {
          puVar16 = (undefined4 *)
                    (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8 + 4) * 8 + 0xbc);
          goto LAB_0040be74;
        }
        uVar30 = uVar30 + 1;
      } while (uVar30 < *(ushort *)(iVar9 + 0xaa));
    }
    puVar16 = (undefined4 *)func_0x00b8bcb4(piVar13,_DAT_00e63654,1);
LAB_0040be74:
    iVar9 = (*(code *)*puVar16)(piVar13,puVar16[1]);
    if (iVar9 != 0) {
      if (piVar13 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = *piVar13;
      if (*(ushort *)(iVar9 + 0xaa) != 0) {
        uVar30 = 0;
        do {
          if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8) == _DAT_00e63654) {
            puVar16 = (undefined4 *)
                      (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8 + 4) * 8 + 0xb4);
            goto LAB_0040bef4;
          }
          uVar30 = uVar30 + 1;
        } while (uVar30 < *(ushort *)(iVar9 + 0xaa));
      }
      puVar16 = (undefined4 *)func_0x00b8bcb4(piVar13,_DAT_00e63654,0);
LAB_0040bef4:
      pUVar17 = (UnityEngine_Object *)(*(code *)*puVar16)(piVar13,puVar16[1]);
      if (pUVar17 == (UnityEngine_Object *)0x0) {
LAB_0040bf68:
        func_0x00bbf674();
        pUVar17 = (UnityEngine_Object *)0x0;
        bVar4 = true;
      }
      else {
        pvVar28 = pUVar17->klass;
        uVar27 = (uint)*(byte *)(*piVar14 + 0xac);
        if ((*(byte *)((int)pvVar28 + 0xac) < uVar27) ||
           (bVar4 = false, *(int *)(*(int *)((int)pvVar28 + 0x58) + uVar27 * 4 + -4) != *piVar14)) {
          func_0x00bec858(&pvStack_2c,*(undefined4 *)((int)pvVar28 + 0x18));
          uVar7 = func_0x00bc0478(pvStack_2c);
          func_0x00bbf534(uVar7,0);
          func_0x00bf260c(&pvStack_2c);
          goto LAB_0040bf68;
        }
      }
      pSVar29 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
      if (pSVar29 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar5 = System.String::StartsWith(pSVar29,(System_String *)*puVar15,(void *)0x0);
      if (bVar5) {
        if (bVar4) {
          func_0x00bbf674();
        }
        pUVar18 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar17,(void *)0x0);
        if (pSVar11 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar11->klass + 0x1a4))
                  (pSVar11,pUVar18,*(undefined4 *)((int)pSVar11->klass + 0x1a8));
      }
      goto LAB_0040be0c;
    }
    piVar13 = (int *)func_0x00bcd4d4(piVar13,_DAT_00e6365c);
    if (piVar13 != (int *)0x0) {
      iVar9 = *piVar13;
      if (*(ushort *)(iVar9 + 0xaa) != 0) {
        uVar30 = 0;
        do {
          if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8) == _DAT_00e6365c) {
            puVar15 = (undefined4 *)
                      (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar30 * 8 + 4) * 8 + 0xb4);
            goto LAB_0040c098;
          }
          uVar30 = uVar30 + 1;
        } while (uVar30 < *(ushort *)(iVar9 + 0xaa));
      }
      puVar15 = (undefined4 *)func_0x00b8bcb4(piVar13,_DAT_00e6365c,0);
LAB_0040c098:
      (*(code *)*puVar15)(piVar13,puVar15[1]);
    }
    pUVar18 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    SVar3.value = _DAT_00e63358;
    if (bVar4) {
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar19 = System.Type::GetTypeFromHandle((void *)0x0,SVar3,(void *)0x0);
      if (pUVar18 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar20 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar18,pSVar19,(void *)0x0);
      pUVar26 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar20 == (UnityEngine_AudioSource *)0x0) || (pUVar20->klass != _DAT_00e6509c)) ||
         (pUVar26 = pUVar20, pUVar20 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar26,SUB41(pvStack_30,0),(void *)0x0);
    }
    if (pSVar11 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = (**(code **)((int)pSVar11->klass + 0x16c))
                      (pSVar11,*(undefined4 *)((int)pSVar11->klass + 0x170));
    if (0 < iVar9) {
      iVar32 = 0;
      piVar13 = (int *)&DAT_00e64608;
      piVar14 = (int *)&DAT_00e635e4;
      do {
        if (pSVar11 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        pUVar18 = (UnityEngine_GameObject *)
                  (**(code **)((int)pSVar11->klass + 0x15c))
                            (pSVar11,iVar32,*(undefined4 *)((int)pSVar11->klass + 0x160));
        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
LAB_0040c290:
          pUVar18 = (UnityEngine_GameObject *)0x0;
        }
        else if (pUVar18->klass != (void *)*piVar13) {
          func_0x00bec858(apvStack_28,*(undefined4 *)((int)pUVar18->klass + 0x18));
          uVar7 = func_0x00bc0478(apvStack_28[0]);
          func_0x00bbf534(uVar7,0);
          func_0x00bf260c(apvStack_28);
          goto LAB_0040c290;
        }
        SVar3.value = _DAT_00e63358;
        if (((*(byte *)(*piVar14 + 0xb2) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar19 = System.Type::GetTypeFromHandle((void *)0x0,SVar3,(void *)0x0);
        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = (UnityEngine_AudioSource *)
                  UnityEngine.GameObject::GetComponent(pUVar18,pSVar19,(void *)0x0);
        pUVar26 = (UnityEngine_AudioSource *)0x0;
        if (((pUVar20 == (UnityEngine_AudioSource *)0x0) || (pUVar20->klass != _DAT_00e6509c)) ||
           (pUVar26 = pUVar20, pUVar20 == (UnityEngine_AudioSource *)0x0)) {
          func_0x00bbf674();
        }
        UnityEngine.AudioSource::set_mute(pUVar26,SUB41(pvStack_30,0),(void *)0x0);
        iVar32 = iVar32 + 1;
      } while (iVar32 < iVar9);
    }
    return;
  }
  switch(command) {
  case 0:
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar22 = pUVar23->m_UIManager;
    if (pUVar22 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = false;
    goto code_r0x0030114c;
  case 1:
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar22 = pUVar23->m_UIManager;
    if (pUVar22 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = true;
code_r0x0030114c:
    pUVar22->m_Enable = bVar4;
    return;
  case 2:
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = true;
    iVar9 = 4;
    break;
  case 3:
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = true;
    iVar9 = 3;
    break;
  default:
    goto LAB_003011ec;
  case 5:
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = true;
    iVar9 = 0xb;
  }
LAB_003011e0:
  UIStateManager::FrGoToPhase(pUVar23,iVar9,false,false,bVar4,(void *)0x0);
LAB_003011ec:
  return;
}
