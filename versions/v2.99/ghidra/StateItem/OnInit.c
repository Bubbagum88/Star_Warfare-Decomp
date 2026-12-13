// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateItem__OnInit (StateItem_o* __this, const MethodInfo* method);
// RVA 0x11b0fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::OnInit(StateItem *__this,void *method)

{
  bool bVar1;
  UserStateUI *__this_00;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  UnityEngine_GameObject *pUVar6;
  System_String *pSVar7;
  void *arg1;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *pUVar9;
  SWItem *__this_01;
  DeviceLogUI *pDVar10;
  UnityEngine_BoxCollider *__this_02;
  int *piVar11;
  UnityEngine_BoxCollider *pUVar12;
  UIGrid *pUVar13;
  uint value;
  int iVar14;
  UISprite *__this_03;
  uint in_fpscr;
  float fVar15;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 value_04;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 value_05;
  undefined8 extraout_var_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar16;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_BoxCollider UStack_84;
  UnityEngine_BoxCollider UStack_78;
  UnityEngine_Transform UStack_6c;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Transform UStack_50;
  UnityEngine_Transform UStack_44;
  
  if (cRam00e62f61 == '\0') {
    func_0x00b9583c(0x276c);
    cRam00e62f61 = '\x01';
  }
  ComponentUI::OnInit((ComponentUI *)__this,(void *)0x0);
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = UserStateUI::GetItemPosition(__this_00,(void *)0x0);
  if ((pvVar2 != (void *)0x0) && (0 < *(int *)((int)pvVar2 + 0xc))) {
    uVar3 = *(uint *)((int)pvVar2 + 0xc);
    iVar14 = 0;
    if (0 < (int)uVar3) {
      value = 0;
      do {
        if (uVar3 <= value) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        piVar11 = (int *)((int)pvVar2 + value * 4 + 0x10);
        if (0x50 < *piVar11) {
          pDVar10 = (DeviceLogUI *)__this->itemTemple;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pDVar10 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar10,_DAT_00e683b0);
          if (pDVar10 == (DeviceLogUI *)0x0) {
            func_0x00bbf674();
          }
          pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UISprite>
                             ((UnityEngine_GameObject *)pDVar10,true,_DAT_00e6932c);
          uVar3 = 0;
          while( true ) {
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar3) break;
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            __this_03 = *(UISprite **)((int)pvVar5 + uVar3 * 4 + 0x10);
            if (__this_03 == (UISprite *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this_03,(void *)0x0);
            if (pUVar6 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
            if (pSVar7 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = System.String::Equals(pSVar7,_DAT_00e71bfc,(void *)0x0);
            if (bVar1) {
              if (*(uint *)((int)pvVar2 + 0xc) <= value) {
                uVar4 = func_0x00bc04b4();
                func_0x00bbf534(uVar4,0);
              }
              UStack_44.klass = (void *)(*piVar11 + -0x52);
              arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_44);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar7 = System.String::Concat((void *)0x0,_DAT_00e71c00,arg1,(void *)0x0);
              if (__this_03 == (UISprite *)0x0) {
                func_0x00bbf674();
              }
              UISprite::set_spriteName(__this_03,pSVar7,(void *)0x0);
            }
            uVar3 = uVar3 + 1;
          }
          if (pDVar10 == (DeviceLogUI *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pDVar10,(void *)0x0);
          pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
          if (pDVar10 == (DeviceLogUI *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pDVar10,(void *)0x0);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          value_00 = UnityEngine.Vector3::get_zero(&UStack_44,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            value_00.x = (float)func_0x00bbf674();
            value_00.y = (float)(int)extraout_var;
            value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          UnityEngine.Transform::set_localPosition(pUVar8,value_00,UStack_44.klass);
          if (pDVar10 == (DeviceLogUI *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pDVar10,(void *)0x0);
          value_01 = UnityEngine.Vector3::get_zero(&UStack_50,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            value_01.x = (float)func_0x00bbf674();
            value_01.y = (float)(int)extraout_var_00;
            value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          }
          UnityEngine.Transform::set_localEulerAngles(pUVar8,value_01,UStack_50.klass);
          if (pDVar10 == (DeviceLogUI *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pDVar10,(void *)0x0);
          value_02 = UnityEngine.Vector3::get_one(&pvStack_60,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            value_02.x = (float)func_0x00bbf674();
            value_02.y = (float)(int)extraout_var_01;
            value_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          }
          UnityEngine.Transform::set_localScale(pUVar8,value_02,pvStack_60);
          if (pDVar10 == (DeviceLogUI *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)pDVar10,true,(void *)0x0);
          __this_01 = (SWItem *)func_0x00bcd2dc(_DAT_00e65b60);
          SWItem::_ctor(__this_01,(void *)0x0);
          if (__this_01 == (SWItem *)0x0) {
            func_0x00bbf674();
            SWItem::set_Item((SWItem *)0x0,(UnityEngine_GameObject *)pDVar10,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            SWItem::set_Item(__this_01,(UnityEngine_GameObject *)pDVar10,(void *)0x0);
          }
          SWItem::set_indexInBag(__this_01,value,(void *)0x0);
          pvVar5 = __this->mItemList;
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar14 = iVar14 + 1;
          System.Collections.Generic.List<Renderer>::Add
                    (pvVar5,(UnityEngine_Renderer *)__this_01,_DAT_00e69330);
          ComponentUI::AddButtonListener
                    ((ComponentUI *)__this,(UnityEngine_GameObject *)pDVar10,(void *)0x0);
        }
        uVar3 = *(uint *)((int)pvVar2 + 0xc);
        value = value + 1;
      } while ((int)value < (int)uVar3);
    }
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_44,pUVar8);
    pUVar13 = __this->uiGrid;
    if (pUVar13 == (UIGrid *)0x0) {
      func_0x00bbf674();
    }
    fVar15 = (float)VectorSignedToFloat(iVar14 + -1,(byte)(in_fpscr >> 0x16) & 3);
    UStack_50.m_CachedPtr = (void *)0x0;
    UStack_50.monitor = (void *)0x0;
    UStack_50.klass = (void *)0x0;
    a.x = (float)func_0x00ae7d38(&UStack_50,fVar15 * pUVar13->cellWidth * 0.5,0,0,0);
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar4 = extraout_s3;
    uVar16 = extraout_s4;
    fVar15 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_03;
      a.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      uVar4 = extraout_s3_00;
      uVar16 = extraout_s4_00;
      fVar15 = extraout_s5_00;
    }
    b.y = (float)uVar16;
    b.x = (float)uVar4;
    b.z = fVar15;
    value_03 = UnityEngine.Vector3::op_Subtraction(&pvStack_60,a,b,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      value_03.x = (float)func_0x00bbf674();
      value_03.y = (float)(int)extraout_var_04;
      value_03.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar8,value_03,pvStack_60);
    pUVar13 = __this->uiGrid;
    if (pUVar13 == (UIGrid *)0x0) {
      func_0x00bbf674();
    }
    pUVar13->repositionNow = true;
  }
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_44,pUVar9);
  pvVar2 = UStack_44.klass;
  fVar15 = __this->initY;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_50,pUVar9);
  uStack_58 = 0;
  uStack_5c = 0;
  pvStack_60 = (void *)0x0;
  value_04.x = (float)func_0x00ae7d38(&pvStack_60,pvVar2,fVar15,UStack_50.m_CachedPtr,0);
  value_04.y = (float)(int)extraout_var_05;
  value_04.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    value_04.x = (float)func_0x00bbf674();
    value_04.y = (float)(int)extraout_var_06;
    value_04.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
  }
  UnityEngine.Transform::set_localPosition(pUVar8,value_04,pvStack_60);
  __this_02 = __this->boxCollider;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_6c,pUVar8);
  pUVar12 = __this->boxCollider;
  if (pUVar12 == (UnityEngine_BoxCollider *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.BoxCollider::get_center(&UStack_78,pUVar12);
  pUVar12 = __this->boxCollider;
  if (pUVar12 == (UnityEngine_BoxCollider *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.BoxCollider::get_center(&UStack_84,pUVar12);
  uStack_88 = 0;
  uStack_8c = 0;
  pvStack_90 = (void *)0x0;
  value_05.x = (float)func_0x00ae7d38(&pvStack_90,(uint)UStack_6c.klass ^ 0x80000000,
                                      UStack_78.monitor,UStack_84.m_CachedPtr,0);
  value_05.y = (float)(int)extraout_var_07;
  value_05.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
  if (__this_02 == (UnityEngine_BoxCollider *)0x0) {
    value_05.x = (float)func_0x00bbf674();
    value_05.y = (float)(int)extraout_var_08;
    value_05.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
  }
  UnityEngine.BoxCollider::set_center(__this_02,value_05,pvStack_90);
  pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  ComponentUI::AddButtonListener((ComponentUI *)__this,pUVar6,(void *)0x0);
  return;
}
