// FFAVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusHUDBattle__OnCreate (FFAVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x239654

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusHUDBattle::OnCreate(FFAVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  Lobby *__this_00;
  UserStateUI *__this_01;
  UIGrid *__this_02;
  UnityEngine_Transform *__this_03;
  void *pvVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  void *__this_04;
  UnityEngine_Component *__this_05;
  UIDraggablePanel *__this_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar7;
  HUDBattle *pHVar8;
  int iVar9;
  int iVar10;
  int index;
  uint in_fpscr;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  float fVar11;
  int iVar13;
  float fVar12;
  int iStack_34;
  UnityEngine_Transform aUStack_30 [2];
  
  if (cRam00e72643 == '\0') {
    func_0x00b9583c(0x11ba);
    cRam00e72643 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,(void *)0x0);
  pHVar8 = __this->mHudBattle;
  if (pHVar8 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = HUDBattle::get_StatePersonalPopulation(pHVar8,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
  pHVar8 = __this->mHudBattle;
  if (pHVar8 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = HUDBattle::get_StateFFA(pHVar8,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_WinCondition(__this_00,(void *)0x0);
  if (bVar1 == 0) {
    __this->mShowClock = true;
    __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    UserStateUI::SetTimerType(__this_01,1,(void *)0x0);
    pHVar8 = __this->mHudBattle;
    if (pHVar8 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = HUDBattle::get_StateWinTime(pHVar8,(void *)0x0);
  }
  else {
    __this->mShowClock = false;
    pHVar8 = __this->mHudBattle;
    if (pHVar8 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = HUDBattle::get_StateWinScore(pHVar8,(void *)0x0);
  }
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
  pHVar8 = __this->mHudBattle;
  if (pHVar8 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = HUDBattle::get_STContainer(pHVar8,(void *)0x0);
  if (__this_02 == (UIGrid *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72fc0 == '\0') {
    func_0x00b9583c(0x2cda,0);
    cRam00e72fc0 = '\x01';
  }
  if (__this_02->mStarted == false) {
    __this_02->repositionNow = true;
  }
  else {
    iVar10 = 0;
    __this_03 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0)
    ;
    if (__this_02->sorted == false) {
      iVar5 = 0;
      iVar10 = 0;
      iStack_34 = 0;
      while( true ) {
        if (__this_03 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = UnityEngine.Transform::get_childCount(__this_03,(void *)0x0);
        if (iVar9 <= iVar5) break;
        if (__this_03 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.Transform::GetChild(__this_03,iVar5,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
        if ((bVar2) || (__this_02->hideInactive == false)) {
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_localPosition(aUStack_30,pUVar6);
          pvVar4 = aUStack_30[0].m_CachedPtr;
          if (__this_02->arrangement == 0) {
            fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
            iVar9 = iStack_34;
          }
          else {
            fVar11 = (float)VectorSignedToFloat(iStack_34,(byte)(in_fpscr >> 0x16) & 3);
            iVar9 = iVar10;
          }
          fVar12 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
          aUStack_30[0].m_CachedPtr = (void *)0x0;
          aUStack_30[0].monitor = (void *)0x0;
          aUStack_30[0].klass = (void *)0x0;
          value.x = (float)func_0x00ae7d38(aUStack_30,fVar12 * __this_02->cellWidth,
                                           -(fVar11 * __this_02->cellHeight),pvVar4,0);
          pvVar4 = aUStack_30[0].klass;
          value.y = (float)(int)extraout_var;
          value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            value.x = (float)func_0x00bbf674();
            value.y = (float)(int)extraout_var_00;
            value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          }
          UnityEngine.Transform::set_localPosition(pUVar6,value,pvVar4);
          iStack_34 = iStack_34 + 1;
          if (!(iStack_34 < __this_02->maxPerLine || __this_02->maxPerLine < 1)) {
            iVar10 = iVar10 + 1;
            iStack_34 = 0;
          }
        }
        iVar5 = iVar5 + 1;
      }
    }
    else {
      pvVar4 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
      System.Collections.Generic.List<Renderer>::_ctor(pvVar4,_DAT_00e689c0);
      while( true ) {
        if (__this_03 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = UnityEngine.Transform::get_childCount(__this_03,(void *)0x0);
        pvVar7 = _DAT_00e69608;
        if (iVar5 <= iVar10) break;
        if (__this_03 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.Transform::GetChild(__this_03,iVar10,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Implicit
                          ((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
        if (bVar2) {
          if (__this_02->hideInactive != false) {
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar3 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar6,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
            if (!bVar2) goto LAB_004d3c70;
          }
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add
                    (pvVar4,(UnityEngine_Renderer *)pUVar6,_DAT_00e6899c);
        }
LAB_004d3c70:
        iVar10 = iVar10 + 1;
      }
      if (**(int **)(_DAT_00e65c70 + 0x50) == 0) {
        __this_04 = (void *)func_0x00bcd2dc(_DAT_00e65c74);
        System.Comparison<UpdateManager.UpdateEntry>::_ctor
                  (__this_04,(void *)0x0,pvVar7,_DAT_00e6960c);
        **(undefined4 **)(_DAT_00e65c70 + 0x50) = __this_04;
      }
      pvVar7 = (void *)**(undefined4 **)(_DAT_00e65c70 + 0x50);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
        System.Collections.Generic.List<UpdateManager.UpdateEntry>::Sort
                  ((void *)0x0,pvVar7,_DAT_00e69610);
        func_0x00bbf674();
      }
      else {
        System.Collections.Generic.List<UpdateManager.UpdateEntry>::Sort
                  (pvVar4,pvVar7,_DAT_00e69610);
      }
      iVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68998)
      ;
      if (0 < iVar10) {
        iVar5 = 0;
        iVar9 = 0;
        index = 0;
        do {
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          __this_05 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar4,index,_DAT_00e68994);
          if (__this_05 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.Component::get_gameObject(__this_05,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
          if ((bVar2) || (__this_02->hideInactive == false)) {
            if (__this_05 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_localPosition(aUStack_30,__this_05);
            pvVar7 = aUStack_30[0].m_CachedPtr;
            if (__this_02->arrangement == 0) {
              fVar11 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
              iVar13 = iVar5;
            }
            else {
              fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
              iVar13 = iVar9;
            }
            fVar12 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
            aUStack_30[0].m_CachedPtr = (void *)0x0;
            aUStack_30[0].monitor = (void *)0x0;
            aUStack_30[0].klass = (void *)0x0;
            value_00.x = (float)func_0x00ae7d38(aUStack_30,fVar12 * __this_02->cellWidth,
                                                -(fVar11 * __this_02->cellHeight),pvVar7,0);
            pvVar7 = aUStack_30[0].klass;
            value_00.y = (float)(int)extraout_var_01;
            value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            if (__this_05 == (UnityEngine_Component *)0x0) {
              value_00.x = (float)func_0x00bbf674();
              value_00.y = (float)(int)extraout_var_02;
              value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            }
            UnityEngine.Transform::set_localPosition
                      ((UnityEngine_Transform *)__this_05,value_00,pvVar7);
            iVar5 = iVar5 + 1;
            if (!(iVar5 < __this_02->maxPerLine || __this_02->maxPerLine < 1)) {
              iVar9 = iVar9 + 1;
              iVar5 = 0;
            }
          }
          index = index + 1;
        } while (iVar10 != index);
      }
    }
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_06 = (UIDraggablePanel *)
                NGUITools::FindInParents<UIInput>((void *)0x0,pUVar3,_DAT_00e694ec);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_06,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      pvVar4 = extraout_r2;
      if (__this_06 == (UIDraggablePanel *)0x0) {
        func_0x00bbf674();
        pvVar4 = extraout_r2_00;
      }
      UIDraggablePanel::UpdateScrollbars(__this_06,true,pvVar4);
    }
  }
  return;
}
