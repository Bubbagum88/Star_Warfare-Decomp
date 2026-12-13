// UIGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGrid__Update (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x4c4318

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::Update(UIGrid *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  void *pvVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *pUVar5;
  void *__this_01;
  UnityEngine_Component *__this_02;
  UIDraggablePanel *__this_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int index;
  uint in_fpscr;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  float fVar9;
  int iVar11;
  float fVar10;
  int iStack_34;
  UnityEngine_Transform UStack_30;
  
  if (__this->repositionNow == false) {
    return;
  }
  __this->repositionNow = false;
  if (cRam00e72fc0 == '\0') {
    func_0x00b9583c(0x2cda);
    cRam00e72fc0 = '\x01';
  }
  if (__this->mStarted == false) {
    __this->repositionNow = true;
  }
  else {
    iVar8 = 0;
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (__this->sorted == false) {
      iVar3 = 0;
      iVar8 = 0;
      iStack_34 = 0;
      while( true ) {
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = UnityEngine.Transform::get_childCount(__this_00,(void *)0x0);
        if (iVar7 <= iVar3) break;
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.Transform::GetChild(__this_00,iVar3,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = NGUITools::GetActive((void *)0x0,pUVar5,(void *)0x0);
        if ((bVar1) || (__this->hideInactive == false)) {
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_localPosition(&UStack_30,pUVar4);
          pvVar2 = UStack_30.m_CachedPtr;
          if (__this->arrangement == 0) {
            fVar9 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
            iVar7 = iStack_34;
          }
          else {
            fVar9 = (float)VectorSignedToFloat(iStack_34,(byte)(in_fpscr >> 0x16) & 3);
            iVar7 = iVar8;
          }
          fVar10 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          UStack_30.m_CachedPtr = (void *)0x0;
          UStack_30.monitor = (void *)0x0;
          UStack_30.klass = (void *)0x0;
          value.x = (float)func_0x00ae7d38(&UStack_30,fVar10 * __this->cellWidth,
                                           -(fVar9 * __this->cellHeight),pvVar2,0);
          pvVar2 = UStack_30.klass;
          value.y = (float)(int)extraout_var;
          value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            value.x = (float)func_0x00bbf674();
            value.y = (float)(int)extraout_var_00;
            value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          }
          UnityEngine.Transform::set_localPosition(pUVar4,value,pvVar2);
          iStack_34 = iStack_34 + 1;
          if (!(iStack_34 < __this->maxPerLine || __this->maxPerLine < 1)) {
            iVar8 = iVar8 + 1;
            iStack_34 = 0;
          }
        }
        iVar3 = iVar3 + 1;
      }
    }
    else {
      pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
      System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e689c0);
      while( true ) {
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = UnityEngine.Transform::get_childCount(__this_00,(void *)0x0);
        pvVar6 = _DAT_00e69608;
        if (iVar3 <= iVar8) break;
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.Transform::GetChild(__this_00,iVar8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Implicit
                          ((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
        if (bVar1) {
          if (__this->hideInactive != false) {
            if (pUVar4 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar5 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar4,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = NGUITools::GetActive((void *)0x0,pUVar5,(void *)0x0);
            if (!bVar1) goto LAB_004d3c70;
          }
          if (pvVar2 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add
                    (pvVar2,(UnityEngine_Renderer *)pUVar4,_DAT_00e6899c);
        }
LAB_004d3c70:
        iVar8 = iVar8 + 1;
      }
      if (**(int **)(_DAT_00e65c70 + 0x50) == 0) {
        __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65c74);
        System.Comparison<UpdateManager.UpdateEntry>::_ctor
                  (__this_01,(void *)0x0,pvVar6,_DAT_00e6960c);
        **(undefined4 **)(_DAT_00e65c70 + 0x50) = __this_01;
      }
      pvVar6 = (void *)**(undefined4 **)(_DAT_00e65c70 + 0x50);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
        System.Collections.Generic.List<UpdateManager.UpdateEntry>::Sort
                  ((void *)0x0,pvVar6,_DAT_00e69610);
        func_0x00bbf674();
      }
      else {
        System.Collections.Generic.List<UpdateManager.UpdateEntry>::Sort
                  (pvVar2,pvVar6,_DAT_00e69610);
      }
      iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e68998);
      if (0 < iVar8) {
        iVar3 = 0;
        iVar7 = 0;
        index = 0;
        do {
          if (pvVar2 == (void *)0x0) {
            func_0x00bbf674();
          }
          __this_02 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar2,index,_DAT_00e68994);
          if (__this_02 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = NGUITools::GetActive((void *)0x0,pUVar5,(void *)0x0);
          if ((bVar1) || (__this->hideInactive == false)) {
            if (__this_02 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_localPosition(&UStack_30,__this_02);
            pvVar6 = UStack_30.m_CachedPtr;
            if (__this->arrangement == 0) {
              fVar9 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
              iVar11 = iVar3;
            }
            else {
              fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
              iVar11 = iVar7;
            }
            fVar10 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
            UStack_30.m_CachedPtr = (void *)0x0;
            UStack_30.monitor = (void *)0x0;
            UStack_30.klass = (void *)0x0;
            value_00.x = (float)func_0x00ae7d38(&UStack_30,fVar10 * __this->cellWidth,
                                                -(fVar9 * __this->cellHeight),pvVar6,0);
            pvVar6 = UStack_30.klass;
            value_00.y = (float)(int)extraout_var_01;
            value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            if (__this_02 == (UnityEngine_Component *)0x0) {
              value_00.x = (float)func_0x00bbf674();
              value_00.y = (float)(int)extraout_var_02;
              value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            }
            UnityEngine.Transform::set_localPosition
                      ((UnityEngine_Transform *)__this_02,value_00,pvVar6);
            iVar3 = iVar3 + 1;
            if (!(iVar3 < __this->maxPerLine || __this->maxPerLine < 1)) {
              iVar7 = iVar7 + 1;
              iVar3 = 0;
            }
          }
          index = index + 1;
        } while (iVar8 != index);
      }
    }
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_03 = (UIDraggablePanel *)
                NGUITools::FindInParents<UIInput>((void *)0x0,pUVar5,_DAT_00e694ec);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pvVar2 = extraout_r2;
      if (__this_03 == (UIDraggablePanel *)0x0) {
        func_0x00bbf674();
        pvVar2 = extraout_r2_00;
      }
      UIDraggablePanel::UpdateScrollbars(__this_03,true,pvVar2);
    }
  }
  return;
}
