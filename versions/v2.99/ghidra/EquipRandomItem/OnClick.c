// EquipRandomItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EquipRandomItem__OnClick (EquipRandomItem_o* __this, const MethodInfo* method);
// RVA 0x236060

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipRandomItem::OnClick(EquipRandomItem *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *x;
  WWWBehaviorScript *x_00;
  UnityEngine_Material *__this_00;
  System_String *pSVar2;
  void *pvVar3;
  undefined4 uVar4;
  InvBaseItem *pIVar5;
  InvGameItem *__this_01;
  InvBaseItem *method_00;
  InvBaseItem *extraout_r1;
  InvGameItem *pIVar6;
  InvBaseItem *pIVar7;
  InvGameItem *extraout_r2;
  InvGameItem *extraout_r2_00;
  InvGameItem *extraout_r2_01;
  InvGameItem *extraout_r2_02;
  InvGameItem *extraout_r2_03;
  InvGameItem *extraout_r2_04;
  InvGameItem *extraout_r2_05;
  InvGameItem *extraout_r2_06;
  InvGameItem *extraout_r2_07;
  InvGameItem *extraout_r2_08;
  InvGameItem *extraout_r2_09;
  InvGameItem *extraout_r2_10;
  InvGameItem *extraout_r2_11;
  InvGameItem *extraout_r2_12;
  InvGameItem *extraout_r2_13;
  InvGameItem *extraout_r2_14;
  undefined1 *puVar8;
  int *piVar9;
  InvEquipment *pIVar10;
  int iVar11;
  int max;
  InvAttachmentPoint *__this_02;
  uint uVar12;
  InvBaseItem *pIVar13;
  uint uVar14;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 auStack_44 [44];
  
  if (cRam00e72625 == '\0') {
    func_0x00b9583c(0x10aa);
    cRam00e72625 = '\x01';
  }
  pIVar10 = __this->equipment;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pIVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65384 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar3 = InvDatabase::get_list((void *)0x0,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar11 = *(int *)((int)pvVar3 + 0x10);
  if (iVar11 == 0) {
    func_0x00bbf674();
  }
  pvVar3 = *(void **)(iVar11 + 0x10);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e68bd8);
  if (iVar11 == 0) {
    return;
  }
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e68bd8);
  iVar11 = UnityEngine.Random::Range((void *)0x0,0,iVar11,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pIVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,iVar11,_DAT_00e68bdc);
  __this_01 = (InvGameItem *)func_0x00bcd2dc(_DAT_00e65388);
  value.g = (float)extraout_var_15._0_4_;
  value.b = (float)extraout_var_15._4_4_;
  value.a = (float)extraout_var_15._8_4_;
  value.r = extraout_s0_01;
  InvGameItem::_ctor(__this_01,iVar11,pIVar5,(void *)0x0);
  iVar11 = UnityEngine.Random::Range((void *)0x0,0,0xc,(void *)0x0);
  if (__this_01 == (InvGameItem *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_16._0_4_;
    value.b = (float)extraout_var_16._4_4_;
    value.a = (float)extraout_var_16._8_4_;
  }
  __this_01->quality = iVar11;
  if (pIVar5 == (InvBaseItem *)0x0) {
    func_0x00bbf674();
    iVar11 = iRam00000018;
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_17._0_4_;
    value.b = (float)extraout_var_17._4_4_;
    value.a = (float)extraout_var_17._8_4_;
  }
  else {
    iVar11 = pIVar5->minItemLevel;
  }
  max = pIVar5->maxItemLevel;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    value.r = (float)func_0x00ba83b8();
    value.g = (float)extraout_var_18._0_4_;
    value.b = (float)extraout_var_18._4_4_;
    value.a = (float)extraout_var_18._8_4_;
  }
  iVar11 = NGUITools::RandomRange((void *)0x0,iVar11,max,(void *)0x0);
  __this_01->itemLevel = iVar11;
  pIVar10 = __this->equipment;
  if (pIVar10 == (InvEquipment *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_19._0_4_;
    value.b = (float)extraout_var_19._4_4_;
    value.a = (float)extraout_var_19._8_4_;
  }
  pIVar6 = __this_01;
  if (cRam00e72533 == '\0') {
    value.r = (float)func_0x00b9583c(0x16d5,__this_01,0);
    value.g = (float)extraout_var_14._0_4_;
    value.b = (float)extraout_var_14._4_4_;
    value.a = (float)extraout_var_14._8_4_;
    pIVar6 = (InvGameItem *)0x1;
    cRam00e72533 = '\x01';
  }
  if (__this_01 == (InvGameItem *)0x0) {
    return;
  }
  pIVar5 = InvGameItem::get_baseItem(__this_01,pIVar6);
  if (pIVar5 == (InvBaseItem *)0x0) {
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_44 + 0x30);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Concat((void *)0x0,_DAT_00e71264,pvVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::LogWarning((void *)0x0,pSVar2,(void *)0x0);
    return;
  }
  pIVar7 = (InvBaseItem *)pIVar5->slot;
  pIVar5 = (InvBaseItem *)(uint)bRam00e72532;
  method_00 = pIVar7;
  pIVar6 = __this_01;
  if (pIVar5 == (InvBaseItem *)0x0) {
    value.r = (float)func_0x00b9583c(0x16d6);
    value.g = (float)extraout_var._0_4_;
    value.b = (float)extraout_var._4_4_;
    value.a = (float)extraout_var._8_4_;
    pIVar5 = (InvBaseItem *)&UNK_00c6ac7a;
    method_00 = (InvBaseItem *)0x1;
    bRam00e72532 = 1;
    pIVar6 = extraout_r2;
  }
  pIVar13 = (InvBaseItem *)0x0;
  if (__this_01 != (InvGameItem *)0x0) {
    pIVar5 = InvGameItem::get_baseItem(__this_01,method_00);
    method_00 = extraout_r1;
    pIVar6 = extraout_r2_00;
    pIVar13 = pIVar5;
  }
  uVar4 = _DAT_00e655e4;
  if (pIVar7 == (InvBaseItem *)0x0) {
    if (__this_01 != (InvGameItem *)0x0) {
      pSVar2 = InvGameItem::get_name(__this_01,method_00);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar2 = System.String::Concat((void *)0x0,_DAT_00e7156c,pSVar2,_DAT_00e71570,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::LogWarning((void *)0x0,pSVar2,(void *)0x0);
    }
  }
  else {
    if (pIVar13 != (InvBaseItem *)0x0) {
      pIVar5 = (InvBaseItem *)pIVar13->slot;
    }
    if (pIVar13 != (InvBaseItem *)0x0 && pIVar5 != pIVar7) {
      return;
    }
    pvVar3 = pIVar10->mItems;
    if (pvVar3 == (void *)0x0) {
      func_0x00b89484(_DAT_00e655e4);
      pvVar3 = (void *)func_0x00bd28a4(uVar4,8);
      value.g = (float)extraout_var_00._0_4_;
      value.b = (float)extraout_var_00._4_4_;
      value.a = (float)extraout_var_00._8_4_;
      value.r = extraout_s0;
      pIVar10->mItems = pvVar3;
      pIVar6 = extraout_r2_01;
      if (pvVar3 == (void *)0x0) goto LAB_00207c54;
    }
    puVar8 = (undefined1 *)((int)&pIVar7[-1].iconName + 3);
    if (*(undefined1 **)((int)pvVar3 + 0xc) <= puVar8) {
      uVar4 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar4,0);
      value.g = (float)extraout_var_01._0_4_;
      value.b = (float)extraout_var_01._4_4_;
      value.a = (float)extraout_var_01._8_4_;
      pIVar6 = extraout_r2_02;
    }
    piVar9 = pIVar10->mItems;
    if (piVar9 == (int *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
      pIVar6 = extraout_r2_03;
    }
    if (__this_01 != (InvGameItem *)0x0) {
      iVar11 = func_0x00bcd4d4(__this_01,*(undefined4 *)(*piVar9 + 0x18));
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
      value.r = extraout_s0_00;
      pIVar6 = extraout_r2_04;
      if (iVar11 == 0) {
        uVar4 = func_0x00bc061c();
        value.r = (float)func_0x00bbf534(uVar4,0);
        value.g = (float)extraout_var_04._0_4_;
        value.b = (float)extraout_var_04._4_4_;
        value.a = (float)extraout_var_04._8_4_;
        pIVar6 = extraout_r2_05;
      }
    }
    if ((undefined1 *)piVar9[3] <= puVar8) {
      uVar4 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar4,0);
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
      pIVar6 = extraout_r2_06;
    }
    piVar9[(int)&pIVar7[-1].iconName + 7] = (int)__this_01;
    pvVar3 = pIVar10->mAttachments;
    if (pvVar3 == (void *)0x0) {
      pvVar3 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                         ((UnityEngine_Component *)pIVar10,_DAT_00e68f4c);
      pIVar10->mAttachments = pvVar3;
      pIVar6 = extraout_r2_07;
      if (pvVar3 == (void *)0x0) {
LAB_00207c54:
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    uVar14 = *(uint *)((int)pvVar3 + 0xc);
    if (0 < (int)uVar14) {
      uVar12 = 0;
      do {
        pvVar3 = pIVar10->mAttachments;
        if (pvVar3 == (void *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_06._0_4_;
          value.b = (float)extraout_var_06._4_4_;
          value.a = (float)extraout_var_06._8_4_;
          pIVar6 = extraout_r2_08;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar12) {
          uVar4 = func_0x00bc04b4();
          value.r = (float)func_0x00bbf534(uVar4,0);
          value.g = (float)extraout_var_07._0_4_;
          value.b = (float)extraout_var_07._4_4_;
          value.a = (float)extraout_var_07._8_4_;
          pIVar6 = extraout_r2_09;
        }
        __this_02 = *(InvAttachmentPoint **)((int)pvVar3 + uVar12 * 4 + 0x10);
        if (__this_02 == (InvAttachmentPoint *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_08._0_4_;
          value.b = (float)extraout_var_08._4_4_;
          value.a = (float)extraout_var_08._8_4_;
          pIVar6 = extraout_r2_10;
        }
        if ((InvBaseItem *)__this_02->slot == pIVar7) {
          if (pIVar13 == (InvBaseItem *)0x0) {
            InvAttachmentPoint::Attach(__this_02,(UnityEngine_GameObject *)0x0,pIVar6);
            pIVar6 = extraout_r2_14;
          }
          else {
            x = InvAttachmentPoint::Attach(__this_02,pIVar13->attachment,pIVar6);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              value.r = (float)func_0x00ba83b8();
              value.g = (float)extraout_var_09._0_4_;
              value.b = (float)extraout_var_09._4_4_;
              value.a = (float)extraout_var_09._8_4_;
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            pIVar6 = extraout_r2_11;
            if (bVar1) {
              if (x == (UnityEngine_GameObject *)0x0) {
                value.r = (float)func_0x00bbf674();
                value.g = (float)extraout_var_10._0_4_;
                value.b = (float)extraout_var_10._4_4_;
                value.a = (float)extraout_var_10._8_4_;
              }
              x_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e688f4);
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                value.r = (float)func_0x00ba83b8();
                value.g = (float)extraout_var_11._0_4_;
                value.b = (float)extraout_var_11._4_4_;
                value.a = (float)extraout_var_11._8_4_;
              }
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              pIVar6 = extraout_r2_12;
              if (bVar1) {
                if (x_00 == (WWWBehaviorScript *)0x0) {
                  value.r = (float)func_0x00bbf674();
                  value.g = (float)extraout_var_12._0_4_;
                  value.b = (float)extraout_var_12._4_4_;
                  value.a = (float)extraout_var_12._8_4_;
                }
                __this_00 = UnityEngine.Renderer::get_material
                                      ((UnityEngine_Renderer *)x_00,(void *)0x0);
                pvVar3 = (void *)(pIVar13->color).r;
                if (__this_00 == (UnityEngine_Material *)0x0) {
                  value.r = (float)func_0x00bbf674();
                  value.g = (float)extraout_var_13._0_4_;
                  value.b = (float)extraout_var_13._4_4_;
                  value.a = (float)extraout_var_13._8_4_;
                }
                UnityEngine.Material::set_color(__this_00,value,pvVar3);
                pIVar6 = extraout_r2_13;
              }
            }
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar14 != uVar12);
    }
  }
  return;
}
