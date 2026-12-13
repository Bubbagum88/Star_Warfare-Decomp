// OptionsInGameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsInGameUI__HandleEvent (OptionsInGameUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2ededc

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040c0ac) */
/* WARNING: Removing unreachable block (ram,0x0040c0b4) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::HandleEvent
               (OptionsInGameUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  AudioManager *pAVar5;
  System_Collections_ArrayList *pSVar6;
  UnityEngine_Transform *pUVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  UnityEngine_Object *pUVar11;
  void *pvVar12;
  undefined4 uVar13;
  System_String *pSVar14;
  UnityEngine_GameObject *pUVar15;
  System_Type *pSVar16;
  UnityEngine_AudioSource *pUVar17;
  UIStateManager *__this_00;
  UserState *pUVar18;
  UISliderSwitch *pUVar19;
  UIScroller *pUVar20;
  UnityEngine_AudioSource *pUVar21;
  ushort uVar22;
  int iVar23;
  float fVar24;
  UnityEngine_Vector2 UVar25;
  undefined8 uVar26;
  undefined1 auStack_2f [3];
  undefined4 in_stack_ffffffd4;
  void *pvStack_28;
  undefined4 uStack_24;
  
  uVar26 = CONCAT44(lparam,wparam);
  if ((UISliderSwitch *)control == __this->sound) {
    __this->bPlaySound = (float)method == 0.0;
    pUVar18 = __this->userState;
    if (pUVar18 == (UserState *)0x0) {
      uVar26 = func_0x00bbf674();
    }
    if (cRam00e72882 == '\0') {
      func_0x00b9583c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x3033,(float)method == 0.0,0);
      cRam00e72882 = '\x01';
    }
    pUVar18->bPlaySound = (float)method == 0.0;
    pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar2 = pUVar18->bPlaySound;
    if (pAVar5 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = bVar2 == false;
    if (cRam00e72d2e == '\0') {
      func_0x00b9583c(0x5e8,bVar2,0);
      cRam00e72d2e = '\x01';
    }
    pAVar5->bMuteSound = bVar2;
    pSVar6 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
    System.Collections.ArrayList::_ctor(pSVar6,(void *)0x0);
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar5,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = UnityEngine.Transform::GetEnumerator(pUVar7,(void *)0x0);
LAB_0040b8b8:
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = *piVar8;
    if (*(ushort *)(iVar9 + 0xaa) != 0) {
      uVar22 = 0;
      do {
        if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8) == _DAT_00e63654) {
          puVar10 = (undefined4 *)
                    (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8 + 4) * 8 + 0xbc);
          goto LAB_0040b920;
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 < *(ushort *)(iVar9 + 0xaa));
    }
    puVar10 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e63654,1);
LAB_0040b920:
    iVar9 = (*(code *)*puVar10)(piVar8,puVar10[1]);
    if (iVar9 != 0) {
      if (piVar8 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = *piVar8;
      if (*(ushort *)(iVar9 + 0xaa) != 0) {
        uVar22 = 0;
        do {
          if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8) == _DAT_00e63654) {
            puVar10 = (undefined4 *)
                      (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8 + 4) * 8 + 0xb4);
            goto LAB_0040b9a0;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < *(ushort *)(iVar9 + 0xaa));
      }
      puVar10 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e63654,0);
LAB_0040b9a0:
      pUVar11 = (UnityEngine_Object *)(*(code *)*puVar10)(piVar8,puVar10[1]);
      if (pUVar11 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
        func_0x00bbf674();
        pUVar11 = (UnityEngine_Object *)0x0;
        bVar4 = true;
      }
      else {
        pvVar12 = pUVar11->klass;
        if (((uint)*(byte *)((int)pvVar12 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
           (bVar4 = false,
           *(int *)(*(int *)((int)pvVar12 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4)
           != _DAT_00e650a0)) {
          func_0x00bec858(auStack_2f + 3,*(undefined4 *)((int)pvVar12 + 0x18));
          uVar13 = func_0x00bc0478(in_stack_ffffffd4);
          func_0x00bbf534(uVar13,0);
          func_0x00bf260c(auStack_2f + 3);
          goto LAB_0040ba14;
        }
      }
      pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
      if (pSVar14 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = System.String::StartsWith(pSVar14,_DAT_00e70cb0,(void *)0x0);
      if (bVar3) {
        if (bVar4) {
          func_0x00bbf674();
        }
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0);
        if (pSVar6 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar6->klass + 0x1a4))
                  (pSVar6,pUVar15,*(undefined4 *)((int)pSVar6->klass + 0x1a8));
      }
      goto LAB_0040b8b8;
    }
    piVar8 = (int *)func_0x00bcd4d4(piVar8,_DAT_00e6365c);
    if (piVar8 != (int *)0x0) {
      iVar9 = *piVar8;
      if (*(ushort *)(iVar9 + 0xaa) != 0) {
        uVar22 = 0;
        do {
          if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8) == _DAT_00e6365c) {
            puVar10 = (undefined4 *)
                      (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8 + 4) * 8 + 0xb4);
            goto LAB_0040bb44;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < *(ushort *)(iVar9 + 0xaa));
      }
      puVar10 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e6365c,0);
LAB_0040bb44:
      (*(code *)*puVar10)(piVar8,puVar10[1]);
    }
    if (pSVar6 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = (**(code **)((int)pSVar6->klass + 0x16c))
                      (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x170));
    if (0 < iVar9) {
      iVar23 = 0;
      do {
        if (pSVar6 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = (UnityEngine_GameObject *)
                  (**(code **)((int)pSVar6->klass + 0x15c))
                            (pSVar6,iVar23,*(undefined4 *)((int)pSVar6->klass + 0x160));
        if (pUVar15 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
          pUVar15 = (UnityEngine_GameObject *)0x0;
        }
        else if (pUVar15->klass != _DAT_00e64608) {
          func_0x00bec858(&pvStack_28,*(undefined4 *)((int)pUVar15->klass + 0x18));
          uVar13 = func_0x00bc0478(pvStack_28);
          func_0x00bbf534(uVar13,0);
          func_0x00bf260c(&pvStack_28);
          goto LAB_0040bc34;
        }
        SVar1.value = _DAT_00e63358;
        if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = (UnityEngine_AudioSource *)
                  UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
        pUVar21 = (UnityEngine_AudioSource *)0x0;
        if (((pUVar17 == (UnityEngine_AudioSource *)0x0) || (pUVar17->klass != _DAT_00e6509c)) ||
           (pUVar21 = pUVar17, pUVar17 == (UnityEngine_AudioSource *)0x0)) {
          func_0x00bbf674();
        }
        UnityEngine.AudioSource::set_mute(pUVar21,bVar2,(void *)0x0);
        iVar23 = iVar23 + 1;
      } while (iVar23 < iVar9);
    }
    return;
  }
  if ((UISliderSwitch *)control != __this->music) {
    if ((UIClickButton *)control == __this->backBtn) {
      __this_00 = __this->stateMgr;
      if (__this_00 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      UIStateManager::FrGoToPhase(__this_00,0xe,false,false,false,(void *)0x0);
      return;
    }
    if ((UISliderCustomize *)control == __this->musicVolumeSlider) {
      fVar24 = 100.0;
      __this->musicVolume = (float)method / 100.0;
      pUVar18 = __this->userState;
      if (pUVar18 == (UserState *)0x0) {
        fVar24 = (float)func_0x00bbf674();
      }
      UserState::SetMusicVolume(pUVar18,fVar24,(void *)((float)method / 100.0));
      if (__this->bPlayMusic != false) {
        return;
      }
      __this->bPlayMusic = true;
      pUVar18 = __this->userState;
      if (pUVar18 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::SetPlayMusic(pUVar18,true,(void *)0x0);
      pUVar19 = __this->music;
      if (pUVar19 == (UISliderSwitch *)0x0) {
        func_0x00bbf674();
      }
      pUVar20 = pUVar19->m_scroller;
      uStack_24 = 0;
      pvStack_28 = (void *)0x0;
      UVar25 = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_28,0xc1200000,0xc1200000,0);
      if (pUVar20 == (UIScroller *)0x0) {
        UVar25 = (UnityEngine_Vector2)func_0x00bbf674();
      }
      UIScroller::set_Velocity(pUVar20,UVar25,pvStack_28);
      pUVar19 = __this->music;
    }
    else {
      if ((UISliderCustomize *)control != __this->soundVolumeSlider) {
        return;
      }
      fVar24 = 100.0;
      __this->soundVolume = (float)method / 100.0;
      pUVar18 = __this->userState;
      if (pUVar18 == (UserState *)0x0) {
        fVar24 = (float)func_0x00bbf674();
      }
      UserState::SetSoundVolume(pUVar18,fVar24,(void *)((float)method / 100.0));
      if (__this->bPlaySound != false) {
        return;
      }
      __this->bPlaySound = true;
      pUVar18 = __this->userState;
      if (pUVar18 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::SetPlaySound(pUVar18,true,(void *)0x0);
      pUVar19 = __this->sound;
      if (pUVar19 == (UISliderSwitch *)0x0) {
        func_0x00bbf674();
      }
      pUVar20 = pUVar19->m_scroller;
      uStack_24 = 0;
      pvStack_28 = (void *)0x0;
      UVar25 = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_28,0xc1200000,0xc1200000,0);
      if (pUVar20 == (UIScroller *)0x0) {
        UVar25 = (UnityEngine_Vector2)func_0x00bbf674();
      }
      UIScroller::set_Velocity(pUVar20,UVar25,pvStack_28);
      pUVar19 = __this->sound;
    }
    if (pUVar19 == (UISliderSwitch *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_scroller;
    if (pUVar20 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    UIScroller::set_Moving(pUVar20,true,(void *)0x0);
    return;
  }
  __this->bPlayMusic = (float)method == 0.0;
  pUVar18 = __this->userState;
  if (pUVar18 == (UserState *)0x0) {
    uVar26 = func_0x00bbf674();
  }
  if (cRam00e72881 == '\0') {
    func_0x00b9583c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x3032,(float)method == 0.0,0);
    cRam00e72881 = '\x01';
  }
  pUVar18->bPlayMusic = (float)method == 0.0;
  pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar2 = pUVar18->bPlayMusic;
  if (pAVar5 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = bVar2 == false;
  if (cRam00e72d2f == '\0') {
    func_0x00b9583c(0x5e6,bVar2,0);
    cRam00e72d2f = '\x01';
  }
  pAVar5->bMuteMusic = bVar2;
  pSVar6 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar6,(void *)0x0);
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar5,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar8 = UnityEngine.Transform::GetEnumerator(pUVar7,(void *)0x0);
LAB_0040be0c:
  if (piVar8 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = *piVar8;
  if (*(ushort *)(iVar9 + 0xaa) != 0) {
    uVar22 = 0;
    do {
      if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8) == _DAT_00e63654) {
        puVar10 = (undefined4 *)
                  (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040be74;
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 < *(ushort *)(iVar9 + 0xaa));
  }
  puVar10 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e63654,1);
LAB_0040be74:
  iVar9 = (*(code *)*puVar10)(piVar8,puVar10[1]);
  if (iVar9 != 0) {
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = *piVar8;
    if (*(ushort *)(iVar9 + 0xaa) != 0) {
      uVar22 = 0;
      do {
        if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8) == _DAT_00e63654) {
          puVar10 = (undefined4 *)
                    (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bef4;
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 < *(ushort *)(iVar9 + 0xaa));
    }
    puVar10 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e63654,0);
LAB_0040bef4:
    pUVar11 = (UnityEngine_Object *)(*(code *)*puVar10)(piVar8,puVar10[1]);
    if (pUVar11 == (UnityEngine_Object *)0x0) {
LAB_0040bf68:
      func_0x00bbf674();
      pUVar11 = (UnityEngine_Object *)0x0;
      bVar4 = true;
    }
    else {
      pvVar12 = pUVar11->klass;
      if (((uint)*(byte *)((int)pvVar12 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar4 = false,
         *(int *)(*(int *)((int)pvVar12 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(auStack_2f + 3,*(undefined4 *)((int)pvVar12 + 0x18));
        uVar13 = func_0x00bc0478(in_stack_ffffffd4);
        func_0x00bbf534(uVar13,0);
        func_0x00bf260c(auStack_2f + 3);
        goto LAB_0040bf68;
      }
    }
    pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
    if (pSVar14 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(pSVar14,_DAT_00e70cac,(void *)0x0);
    if (bVar3) {
      if (bVar4) {
        func_0x00bbf674();
      }
      pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
      if (pSVar6 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pSVar6->klass + 0x1a4))
                (pSVar6,pUVar15,*(undefined4 *)((int)pSVar6->klass + 0x1a8));
    }
    goto LAB_0040be0c;
  }
  piVar8 = (int *)func_0x00bcd4d4(piVar8,_DAT_00e6365c);
  if (piVar8 != (int *)0x0) {
    iVar9 = *piVar8;
    if (*(ushort *)(iVar9 + 0xaa) != 0) {
      uVar22 = 0;
      do {
        if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8) == _DAT_00e6365c) {
          puVar10 = (undefined4 *)
                    (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c098;
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 < *(ushort *)(iVar9 + 0xaa));
    }
    puVar10 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e6365c,0);
LAB_0040c098:
    (*(code *)*puVar10)(piVar8,puVar10[1]);
  }
  pUVar15 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  SVar1.value = _DAT_00e63358;
  if (bVar4) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar15 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
    pUVar21 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar17 == (UnityEngine_AudioSource *)0x0) || (pUVar17->klass != _DAT_00e6509c)) ||
       (pUVar21 = pUVar17, pUVar17 == (UnityEngine_AudioSource *)0x0)) {
      func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_mute(pUVar21,bVar2,(void *)0x0);
  }
  if (pSVar6 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = (**(code **)((int)pSVar6->klass + 0x16c))
                    (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x170));
  if (0 < iVar9) {
    iVar23 = 0;
    do {
      if (pSVar6 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = (UnityEngine_GameObject *)
                (**(code **)((int)pSVar6->klass + 0x15c))
                          (pSVar6,iVar23,*(undefined4 *)((int)pSVar6->klass + 0x160));
      if (pUVar15 == (UnityEngine_GameObject *)0x0) {
LAB_0040c290:
        pUVar15 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar15->klass != _DAT_00e64608) {
        func_0x00bec858(&pvStack_28,*(undefined4 *)((int)pUVar15->klass + 0x18));
        uVar13 = func_0x00bc0478(pvStack_28);
        func_0x00bbf534(uVar13,0);
        func_0x00bf260c(&pvStack_28);
        goto LAB_0040c290;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar15 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
      pUVar21 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar17 == (UnityEngine_AudioSource *)0x0) || (pUVar17->klass != _DAT_00e6509c)) ||
         (pUVar21 = pUVar17, pUVar17 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar21,bVar2,(void *)0x0);
      iVar23 = iVar23 + 1;
    } while (iVar23 < iVar9);
  }
  return;
}
