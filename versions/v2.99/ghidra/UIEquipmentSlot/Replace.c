// UIEquipmentSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* UIEquipmentSlot__Replace (UIEquipmentSlot_o* __this, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x4b7598

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIEquipmentSlot::Replace(UIEquipmentSlot *__this,InvGameItem *item,void *method)

{
  bool bVar1;
  InvBaseItem *pIVar2;
  undefined4 uVar3;
  InvGameItem *pIVar4;
  int iVar5;
  UnityEngine_GameObject *x;
  WWWBehaviorScript *x_00;
  UnityEngine_Material *__this_00;
  System_String *pSVar6;
  InvBaseItem *method_00;
  InvBaseItem *extraout_r1;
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
  InvGameItem *method_01;
  undefined1 *puVar7;
  int *piVar8;
  InvBaseItem *pIVar9;
  InvEquipment *pIVar10;
  void *pvVar11;
  InvAttachmentPoint *__this_01;
  uint uVar12;
  InvBaseItem *pIVar13;
  uint uVar14;
  float extraout_s0;
  float extraout_s0_00;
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
  UnityEngine_Color in_q0;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  
  if (cRam00e72f74 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x2c93);
    in_q0.g = (float)extraout_var_14._0_4_;
    in_q0.b = (float)extraout_var_14._4_4_;
    in_q0.a = (float)extraout_var_14._8_4_;
    cRam00e72f74 = '\x01';
  }
  pIVar10 = __this->equipment;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0.r = (float)func_0x00ba83b8();
    in_q0.g = (float)extraout_var_15._0_4_;
    in_q0.b = (float)extraout_var_15._4_4_;
    in_q0.a = (float)extraout_var_15._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pIVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar1) {
    return item;
  }
  pIVar10 = __this->equipment;
  pIVar9 = (InvBaseItem *)__this->slot;
  if (pIVar10 == (InvEquipment *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_16._0_4_;
    in_q0.b = (float)extraout_var_16._4_4_;
    in_q0.a = (float)extraout_var_16._8_4_;
  }
  pIVar2 = (InvBaseItem *)(uint)bRam00e72532;
  method_00 = pIVar9;
  method_01 = item;
  if (pIVar2 == (InvBaseItem *)0x0) {
    in_q0.r = (float)func_0x00b9583c(0x16d6,pIVar9,item,0);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    pIVar2 = (InvBaseItem *)&UNK_00c6ac7a;
    method_00 = (InvBaseItem *)0x1;
    bRam00e72532 = 1;
    method_01 = extraout_r2;
  }
  pIVar13 = (InvBaseItem *)0x0;
  if (item != (InvGameItem *)0x0) {
    pIVar2 = InvGameItem::get_baseItem(item,method_00);
    method_00 = extraout_r1;
    method_01 = extraout_r2_00;
    pIVar13 = pIVar2;
  }
  uVar3 = _DAT_00e655e4;
  if (pIVar9 == (InvBaseItem *)0x0) {
    if (item == (InvGameItem *)0x0) {
      return (InvGameItem *)0x0;
    }
    pSVar6 = InvGameItem::get_name(item,method_00);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e7156c,pSVar6,_DAT_00e71570,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::LogWarning((void *)0x0,pSVar6,(void *)0x0);
    return item;
  }
  if (pIVar13 != (InvBaseItem *)0x0) {
    pIVar2 = (InvBaseItem *)pIVar13->slot;
  }
  if (pIVar13 != (InvBaseItem *)0x0 && pIVar2 != pIVar9) {
    return item;
  }
  pvVar11 = pIVar10->mItems;
  if (pvVar11 == (void *)0x0) {
    func_0x00b89484(_DAT_00e655e4);
    pvVar11 = (void *)func_0x00bd28a4(uVar3,8);
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
    in_q0.r = extraout_s0;
    pIVar10->mItems = pvVar11;
    method_01 = extraout_r2_01;
    if (pvVar11 == (void *)0x0) goto LAB_00207c54;
  }
  puVar7 = (undefined1 *)((int)&pIVar9[-1].iconName + 3);
  if (*(undefined1 **)((int)pvVar11 + 0xc) <= puVar7) {
    uVar3 = func_0x00bc04b4();
    in_q0.r = (float)func_0x00bbf534(uVar3,0);
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
    method_01 = extraout_r2_02;
  }
  piVar8 = pIVar10->mItems;
  pIVar4 = *(InvGameItem **)((int)pvVar11 + (int)puVar7 * 4 + 0x10);
  if (piVar8 == (int *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
    method_01 = extraout_r2_03;
  }
  if (item != (InvGameItem *)0x0) {
    iVar5 = func_0x00bcd4d4(item,*(undefined4 *)(*piVar8 + 0x18));
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
    in_q0.r = extraout_s0_00;
    method_01 = extraout_r2_04;
    if (iVar5 == 0) {
      uVar3 = func_0x00bc061c();
      in_q0.r = (float)func_0x00bbf534(uVar3,0);
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
      method_01 = extraout_r2_05;
    }
  }
  if ((undefined1 *)piVar8[3] <= puVar7) {
    uVar3 = func_0x00bc04b4();
    in_q0.r = (float)func_0x00bbf534(uVar3,0);
    in_q0.g = (float)extraout_var_05._0_4_;
    in_q0.b = (float)extraout_var_05._4_4_;
    in_q0.a = (float)extraout_var_05._8_4_;
    method_01 = extraout_r2_06;
  }
  piVar8[(int)&pIVar9[-1].iconName + 7] = (int)item;
  pvVar11 = pIVar10->mAttachments;
  if (pvVar11 == (void *)0x0) {
    pvVar11 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pIVar10,_DAT_00e68f4c);
    pIVar10->mAttachments = pvVar11;
    method_01 = extraout_r2_07;
    if (pvVar11 == (void *)0x0) {
LAB_00207c54:
      func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar14 = *(uint *)((int)pvVar11 + 0xc);
  if (0 < (int)uVar14) {
    uVar12 = 0;
    do {
      pvVar11 = pIVar10->mAttachments;
      if (pvVar11 == (void *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_06._0_4_;
        in_q0.b = (float)extraout_var_06._4_4_;
        in_q0.a = (float)extraout_var_06._8_4_;
        method_01 = extraout_r2_08;
      }
      if (*(uint *)((int)pvVar11 + 0xc) <= uVar12) {
        uVar3 = func_0x00bc04b4();
        in_q0.r = (float)func_0x00bbf534(uVar3,0);
        in_q0.g = (float)extraout_var_07._0_4_;
        in_q0.b = (float)extraout_var_07._4_4_;
        in_q0.a = (float)extraout_var_07._8_4_;
        method_01 = extraout_r2_09;
      }
      __this_01 = *(InvAttachmentPoint **)((int)pvVar11 + uVar12 * 4 + 0x10);
      if (__this_01 == (InvAttachmentPoint *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_08._0_4_;
        in_q0.b = (float)extraout_var_08._4_4_;
        in_q0.a = (float)extraout_var_08._8_4_;
        method_01 = extraout_r2_10;
      }
      if ((InvBaseItem *)__this_01->slot == pIVar9) {
        if (pIVar13 == (InvBaseItem *)0x0) {
          InvAttachmentPoint::Attach(__this_01,(UnityEngine_GameObject *)0x0,method_01);
          method_01 = extraout_r2_14;
        }
        else {
          x = InvAttachmentPoint::Attach(__this_01,pIVar13->attachment,method_01);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            in_q0.r = (float)func_0x00ba83b8();
            in_q0.g = (float)extraout_var_09._0_4_;
            in_q0.b = (float)extraout_var_09._4_4_;
            in_q0.a = (float)extraout_var_09._8_4_;
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          method_01 = extraout_r2_11;
          if (bVar1) {
            if (x == (UnityEngine_GameObject *)0x0) {
              in_q0.r = (float)func_0x00bbf674();
              in_q0.g = (float)extraout_var_10._0_4_;
              in_q0.b = (float)extraout_var_10._4_4_;
              in_q0.a = (float)extraout_var_10._8_4_;
            }
            x_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e688f4);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              in_q0.r = (float)func_0x00ba83b8();
              in_q0.g = (float)extraout_var_11._0_4_;
              in_q0.b = (float)extraout_var_11._4_4_;
              in_q0.a = (float)extraout_var_11._8_4_;
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            method_01 = extraout_r2_12;
            if (bVar1) {
              if (x_00 == (WWWBehaviorScript *)0x0) {
                in_q0.r = (float)func_0x00bbf674();
                in_q0.g = (float)extraout_var_12._0_4_;
                in_q0.b = (float)extraout_var_12._4_4_;
                in_q0.a = (float)extraout_var_12._8_4_;
              }
              __this_00 = UnityEngine.Renderer::get_material
                                    ((UnityEngine_Renderer *)x_00,(void *)0x0);
              pvVar11 = (void *)(pIVar13->color).r;
              if (__this_00 == (UnityEngine_Material *)0x0) {
                in_q0.r = (float)func_0x00bbf674();
                in_q0.g = (float)extraout_var_13._0_4_;
                in_q0.b = (float)extraout_var_13._4_4_;
                in_q0.a = (float)extraout_var_13._8_4_;
              }
              UnityEngine.Material::set_color(__this_00,in_q0,pvVar11);
              method_01 = extraout_r2_13;
            }
          }
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar14 != uVar12);
  }
  return pIVar4;
}
