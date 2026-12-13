// WayPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WayPoint__AddWayPointDistance (WayPoint_o* __this, WayPoint_o* targetPoint, const MethodInfo* method);
// RVA 0x2cfb44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::AddWayPointDistance(WayPoint *__this,WayPoint *targetPoint,void *method)

{
  undefined1 auVar1 [12];
  bool bVar2;
  void *pvVar3;
  WayPoint *item;
  int iVar4;
  void *pvVar5;
  WayPoint *item_00;
  float extraout_r0;
  int iVar6;
  void *pvVar7;
  undefined4 extraout_s0;
  float fVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  ulonglong extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar10;
  undefined1 auVar9 [12];
  undefined8 extraout_var_06;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar11;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar12;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined1 auStack_68 [24];
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e728fd == '\0') {
    func_0x00b9583c(0x3155);
    cRam00e728fd = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvVar7 = __this->distances;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = System.Collections.Generic.Dictionary<object,_float>::ContainsKey
                    (pvVar7,targetPoint,_DAT_00e699f8);
  if (!bVar2) {
    pvVar7 = (void *)func_0x00bcd2dc(_DAT_00e65480);
    System.Collections.Generic.List<Renderer>::_ctor(pvVar7,_DAT_00e68dc0);
    pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e65480);
    auVar9._4_8_ = extraout_var;
    auVar9._0_4_ = (float)extraout_s0;
    System.Collections.Generic.List<Renderer>::_ctor(pvVar3,_DAT_00e68dc0);
    __this-><HelpDistance>k__BackingField = 0.0;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
      System.Collections.Generic.List<Renderer>::Add
                ((void *)0x0,(UnityEngine_Renderer *)__this,_DAT_00e68dd4);
      auVar9._0_4_ = (float)func_0x00bbf674();
      auVar9._4_8_ = extraout_var_00;
    }
    else {
      System.Collections.Generic.List<Renderer>::Add
                (pvVar7,(UnityEngine_Renderer *)__this,_DAT_00e68dd4);
    }
    item = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e68980);
    while( true ) {
      if (pvVar7 == (void *)0x0) {
        auVar9._0_4_ = (float)func_0x00bbf674();
        auVar9._4_8_ = extraout_var_09;
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e699fc);
      if (iVar6 < 1) goto LAB_002e00a0;
      if (pvVar7 == (void *)0x0) {
        auVar9._0_4_ = (float)func_0x00bbf674();
        auVar9._4_8_ = extraout_var_01;
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e68980);
      iVar6 = 1;
      while( true ) {
        if (pvVar7 == (void *)0x0) {
          auVar9._0_4_ = (float)func_0x00bbf674();
          auVar9._4_8_ = extraout_var_02;
        }
        iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar7,_DAT_00e699fc);
        if (iVar4 <= iVar6) break;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
          auVar1._8_4_ = 0;
          auVar1._0_8_ = extraout_var_03;
          auVar9 = auVar1 << 0x20;
        }
        pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar7,iVar6,_DAT_00e68980);
        uVar10 = auVar9._4_8_;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
          uVar10 = extraout_var_04;
        }
        fVar8 = *(float *)((int)pvVar5 + 0x14);
        if (item == (WayPoint *)0x0) {
          func_0x00bbf674();
          uVar10 = extraout_var_05;
        }
        auVar9._0_4_ = item-><HelpDistance>k__BackingField;
        auVar9._4_8_ = uVar10;
        if (fVar8 < auVar9._0_4_) {
          if (pvVar7 == (void *)0x0) {
            auVar9._0_4_ = (float)func_0x00bbf674();
            auVar9._4_8_ = extraout_var_06;
          }
          item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar7,iVar6,_DAT_00e68980);
        }
        iVar6 = iVar6 + 1;
      }
      if (item == targetPoint) break;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.Collections.Generic.List<WayPoint>::Remove(pvVar7,item,_DAT_00e69a04);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674(bVar2);
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar3,(UnityEngine_Renderer *)item,_DAT_00e68dd4);
      if (item == (WayPoint *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = item->adjacentWayPoints;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pvStack_50,pvVar5);
      pvStack_40 = pvStack_50;
      uStack_3c = uStack_4c;
      uStack_38 = uStack_48;
      uStack_34 = uStack_44;
      while (iVar6 = func_0x0097fc68(&pvStack_40,_DAT_00e68978), iVar6 != 0) {
        item_00 = (WayPoint *)func_0x0097fd2c(&pvStack_40,_DAT_00e68974);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = System.Collections.Generic.List<WayPoint>::Contains(pvVar7,item_00,_DAT_00e699f4);
        if (!bVar2) {
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = System.Collections.Generic.List<WayPoint>::Contains(pvVar3,item_00,_DAT_00e699f4);
          if (!bVar2) {
            if (item_00 == (WayPoint *)0x0) {
              func_0x00bbf674();
            }
            get_Position((WayPoint *)(auStack_68 + 0xc),item_00);
            if (item == (WayPoint *)0x0) {
              func_0x00bbf674();
            }
            a = get_Position((WayPoint *)auStack_68,item);
            uVar11 = extraout_s3;
            uVar12 = extraout_s4;
            fVar8 = extraout_s5;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a.x = (float)func_0x00ba83b8();
              a.y = (float)(int)extraout_var_07;
              a.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
              uVar11 = extraout_s3_00;
              uVar12 = extraout_s4_00;
              fVar8 = extraout_s5_00;
            }
            b.y = (float)uVar12;
            b.x = (float)uVar11;
            b.z = fVar8;
            UnityEngine.Vector3::Distance((void *)0x0,a,b,(void *)auStack_68._12_4_);
            if (item == (WayPoint *)0x0) {
              func_0x00bbf674();
            }
            fVar8 = item-><HelpDistance>k__BackingField;
            if (item_00 == (WayPoint *)0x0) {
              func_0x00bbf674();
            }
            item_00-><HelpDistance>k__BackingField = extraout_r0 + fVar8;
            if (pvVar7 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<Renderer>::Add
                      (pvVar7,(UnityEngine_Renderer *)item_00,_DAT_00e68dd4);
          }
        }
      }
      auVar9._0_4_ = (float)func_0x0097fc48(&pvStack_40,_DAT_00e6897c);
      auVar9._4_8_ = extraout_var_08;
    }
    pvVar7 = __this->distances;
    if (targetPoint == (WayPoint *)0x0) {
      auVar9._0_4_ = (float)func_0x00bbf674();
      auVar9._4_8_ = extraout_var_10;
    }
    pvVar3 = (void *)targetPoint-><HelpDistance>k__BackingField;
    if (pvVar7 == (void *)0x0) {
      auVar9._0_4_ = (float)func_0x00bbf674();
      auVar9._4_8_ = extraout_var_11;
    }
    System.Collections.Generic.Dictionary<object,_float>::Add
              (pvVar7,targetPoint,auVar9._0_4_,pvVar3);
    item = targetPoint;
LAB_002e00a0:
    fVar8 = auVar9._0_4_;
    if (item == (WayPoint *)0x0) {
      fVar8 = (float)func_0x00bbf674();
    }
    pvVar7 = (void *)item-><HelpDistance>k__BackingField;
    if (targetPoint == (WayPoint *)0x0) {
      fVar8 = (float)func_0x00bbf674();
    }
    AddWayPointDistance(targetPoint,__this,fVar8,pvVar7);
  }
  return;
}
