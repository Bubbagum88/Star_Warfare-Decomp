// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CTFVersusHUDBattle__OnCreate (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f5b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnCreate(CTFVersusHUDBattle *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *pGVar2;
  UnityEngine_GameObject *pUVar3;
  UserStateUI *pUVar4;
  int iVar5;
  UIGrid *__this_01;
  UnityEngine_Transform *__this_02;
  void *pvVar6;
  int iVar7;
  UnityEngine_Transform *pUVar8;
  void *__this_03;
  UnityEngine_Component *__this_04;
  UIDraggablePanel *__this_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar9;
  HUDBattle *pHVar10;
  int iVar11;
  Player *__this_06;
  int index;
  uint in_fpscr;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  float fVar12;
  int iVar14;
  float fVar13;
  int iStack_34;
  UnityEngine_Transform aUStack_30 [2];
  
  if (cRam00e72ab9 == '\0') {
    func_0x00b9583c(0xae0);
    cRam00e72ab9 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  __this->mGameWorld = pGVar2;
  pHVar10 = __this->mHudBattle;
  if (pHVar10 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = HUDBattle::get_StatePopulation(pHVar10,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
  pHVar10 = __this->mHudBattle;
  if (pHVar10 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = HUDBattle::get_StateTeamScore(pHVar10,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI::SetTimerType(pUVar4,2,(void *)0x0);
  pHVar10 = __this->mHudBattle;
  if (pHVar10 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = HUDBattle::get_StateWinTime(pHVar10,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
  pHVar10 = __this->mHudBattle;
  if (pHVar10 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = HUDBattle::get_StateWinScore(pHVar10,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  __this_06 = __this->mPlayer;
  if (__this_06 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = Player::get_Team(__this_06,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI::SetTeam(pUVar4,iVar5,(void *)0x0);
  pHVar10 = __this->mHudBattle;
  if (pHVar10 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = HUDBattle::get_STContainer(pHVar10,(void *)0x0);
  if (__this_01 == (UIGrid *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72fc0 == '\0') {
    func_0x00b9583c(0x2cda,0);
    cRam00e72fc0 = '\x01';
  }
  if (__this_01->mStarted == false) {
    __this_01->repositionNow = true;
  }
  else {
    iVar5 = 0;
    __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0)
    ;
    if (__this_01->sorted == false) {
      iVar7 = 0;
      iVar5 = 0;
      iStack_34 = 0;
      while( true ) {
        if (__this_02 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        if (iVar11 <= iVar7) break;
        if (__this_02 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = UnityEngine.Transform::GetChild(__this_02,iVar7,(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
        if ((bVar1) || (__this_01->hideInactive == false)) {
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_localPosition(aUStack_30,pUVar8);
          pvVar6 = aUStack_30[0].m_CachedPtr;
          if (__this_01->arrangement == 0) {
            fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
            iVar11 = iStack_34;
          }
          else {
            fVar12 = (float)VectorSignedToFloat(iStack_34,(byte)(in_fpscr >> 0x16) & 3);
            iVar11 = iVar5;
          }
          fVar13 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
          aUStack_30[0].m_CachedPtr = (void *)0x0;
          aUStack_30[0].monitor = (void *)0x0;
          aUStack_30[0].klass = (void *)0x0;
          value.x = (float)func_0x00ae7d38(aUStack_30,fVar13 * __this_01->cellWidth,
                                           -(fVar12 * __this_01->cellHeight),pvVar6,0);
          pvVar6 = aUStack_30[0].klass;
          value.y = (float)(int)extraout_var;
          value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            value.x = (float)func_0x00bbf674();
            value.y = (float)(int)extraout_var_00;
            value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          }
          UnityEngine.Transform::set_localPosition(pUVar8,value,pvVar6);
          iStack_34 = iStack_34 + 1;
          if (!(iStack_34 < __this_01->maxPerLine || __this_01->maxPerLine < 1)) {
            iVar5 = iVar5 + 1;
            iStack_34 = 0;
          }
        }
        iVar7 = iVar7 + 1;
      }
    }
    else {
      pvVar6 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
      System.Collections.Generic.List<Renderer>::_ctor(pvVar6,_DAT_00e689c0);
      while( true ) {
        if (__this_02 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        pvVar9 = _DAT_00e69608;
        if (iVar7 <= iVar5) break;
        if (__this_02 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = UnityEngine.Transform::GetChild(__this_02,iVar5,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Implicit
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
        if (bVar1) {
          if (__this_01->hideInactive != false) {
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar3 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar8,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
            if (!bVar1) goto LAB_004d3c70;
          }
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add
                    (pvVar6,(UnityEngine_Renderer *)pUVar8,_DAT_00e6899c);
        }
LAB_004d3c70:
        iVar5 = iVar5 + 1;
      }
      if (**(int **)(_DAT_00e65c70 + 0x50) == 0) {
        __this_03 = (void *)func_0x00bcd2dc(_DAT_00e65c74);
        System.Comparison<UpdateManager.UpdateEntry>::_ctor
                  (__this_03,(void *)0x0,pvVar9,_DAT_00e6960c);
        **(undefined4 **)(_DAT_00e65c70 + 0x50) = __this_03;
      }
      pvVar9 = (void *)**(undefined4 **)(_DAT_00e65c70 + 0x50);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
        System.Collections.Generic.List<UpdateManager.UpdateEntry>::Sort
                  ((void *)0x0,pvVar9,_DAT_00e69610);
        func_0x00bbf674();
      }
      else {
        System.Collections.Generic.List<UpdateManager.UpdateEntry>::Sort
                  (pvVar6,pvVar9,_DAT_00e69610);
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e68998);
      if (0 < iVar5) {
        iVar7 = 0;
        iVar11 = 0;
        index = 0;
        do {
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          __this_04 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar6,index,_DAT_00e68994);
          if (__this_04 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
          if ((bVar1) || (__this_01->hideInactive == false)) {
            if (__this_04 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_localPosition(aUStack_30,__this_04);
            pvVar9 = aUStack_30[0].m_CachedPtr;
            if (__this_01->arrangement == 0) {
              fVar12 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
              iVar14 = iVar7;
            }
            else {
              fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
              iVar14 = iVar11;
            }
            fVar13 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
            aUStack_30[0].m_CachedPtr = (void *)0x0;
            aUStack_30[0].monitor = (void *)0x0;
            aUStack_30[0].klass = (void *)0x0;
            value_00.x = (float)func_0x00ae7d38(aUStack_30,fVar13 * __this_01->cellWidth,
                                                -(fVar12 * __this_01->cellHeight),pvVar9,0);
            pvVar9 = aUStack_30[0].klass;
            value_00.y = (float)(int)extraout_var_01;
            value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            if (__this_04 == (UnityEngine_Component *)0x0) {
              value_00.x = (float)func_0x00bbf674();
              value_00.y = (float)(int)extraout_var_02;
              value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            }
            UnityEngine.Transform::set_localPosition
                      ((UnityEngine_Transform *)__this_04,value_00,pvVar9);
            iVar7 = iVar7 + 1;
            if (!(iVar7 < __this_01->maxPerLine || __this_01->maxPerLine < 1)) {
              iVar11 = iVar11 + 1;
              iVar7 = 0;
            }
          }
          index = index + 1;
        } while (iVar5 != index);
      }
    }
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_05 = (UIDraggablePanel *)
                NGUITools::FindInParents<UIInput>((void *)0x0,pUVar3,_DAT_00e694ec);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pvVar6 = extraout_r2;
      if (__this_05 == (UIDraggablePanel *)0x0) {
        func_0x00bbf674();
        pvVar6 = extraout_r2_00;
      }
      UIDraggablePanel::UpdateScrollbars(__this_05,true,pvVar6);
    }
  }
  return;
}
