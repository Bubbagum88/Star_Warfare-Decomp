// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__OnPress (UIDragList_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4b180c

/* WARNING: Removing unreachable block (ram,0x004c1f48) */
/* WARNING: Removing unreachable block (ram,0x004c1f50) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::OnPress(UIDragList *__this,bool pressed,void *method)

{
  int iVar1;
  UnityEngine_Component *pUVar2;
  UnityEngine_Transform *pUVar3;
  int *piVar4;
  undefined4 *puVar5;
  float fVar6;
  int iVar7;
  void *extraout_r2;
  void *extraout_r3;
  ushort uVar8;
  float fVar9;
  void *method_00;
  void *pvVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar13;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar14;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar16;
  void *apvStack_bc [3];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  UnityEngine_Transform UStack_a4;
  UnityEngine_Transform UStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72f53 == '\0') {
    func_0x00b9583c(0x2c75);
    cRam00e72f53 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  pvStack_68 = (void *)0x0;
  uStack_78 = 0;
  pvVar10 = __this->mItemList;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e69570);
  if (1 < iVar1) {
    pvVar10 = __this->mItemList;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar10,0,_DAT_00e69574)
    ;
    if (pUVar2 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_transform(pUVar2,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    if (pressed) {
      UnityEngine.Transform::get_localPosition(&UStack_98,pUVar3);
      (__this->mLastPos).x = (float)UStack_98.klass;
      (__this->mLastPos).y = (float)UStack_98.monitor;
      (__this->mLastPos).z = (float)UStack_98.m_CachedPtr;
      __this->mNextState = (UIDragListState *)__this->mDragState;
      pvVar10 = __this->mPluginList;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar10);
      while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e69580), iVar1 != 0) {
        piVar4 = (int *)func_0x0097fd2c(&uStack_38,_DAT_00e6957c);
        if (piVar4 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar1 = *piVar4;
        if (*(ushort *)(iVar1 + 0xaa) != 0) {
          uVar8 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e65c40) {
              puVar5 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xc4);
              goto LAB_004c1a28;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ushort *)(iVar1 + 0xaa));
        }
        puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e65c40,2);
LAB_004c1a28:
        (*(code *)*puVar5)(piVar4,puVar5[1]);
      }
      puVar5 = &uStack_38;
    }
    else {
      a = UnityEngine.Transform::get_localPosition(&UStack_98,pUVar3);
      fVar12 = (__this->mLastPos).x;
      fVar9 = (__this->mLastPos).y;
      fVar11 = (__this->mLastPos).z;
      uVar13 = extraout_s3;
      uVar14 = extraout_s4;
      fVar6 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var;
        a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        uVar13 = extraout_s3_00;
        uVar14 = extraout_s4_00;
        fVar6 = extraout_s5_00;
      }
      uVar16 = 0;
      b.y = (float)uVar14;
      b.x = (float)uVar13;
      b.z = fVar6;
      pvVar10 = UStack_98.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&uStack_88,a,b,(void *)0x0);
      uStack_48 = uStack_88;
      uStack_44 = uStack_84;
      uStack_40 = uStack_80;
      fVar6 = (float)func_0x00af9000(&uStack_48,0,uStack_88,uStack_84,pvVar10,fVar12,fVar9,fVar11,
                                     uVar16);
      if (fVar6 <= 5.0) {
        if (__this->dir != 1) {
          return;
        }
        method_00 = __this->mItemList;
        if (method_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_98,method_00);
        pvStack_68 = UStack_98.klass;
        pvStack_64 = UStack_98.monitor;
        pvStack_60 = UStack_98.m_CachedPtr;
        uStack_5c = uStack_8c;
        while (iVar1 = func_0x0097fc68(&pvStack_68,_DAT_00e693fc,UStack_98.monitor,
                                       UStack_98.m_CachedPtr,pvVar10,fVar12,fVar9,fVar11,uVar16),
              iVar1 != 0) {
          pUVar2 = (UnityEngine_Component *)func_0x0097fd2c(&pvStack_68,_DAT_00e693f4);
          if (pUVar2 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.Component::get_transform(pUVar2,(void *)0x0);
          if (pUVar3 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_localPosition(&UStack_a4,pUVar3);
          fStack_a8 = 0.0;
          fStack_ac = 0.0;
          fStack_b0 = 0.0;
          a_00.x = (float)func_0x00ae7d38(&fStack_b0,0,__this->itemHeight,0,0);
          a_00.y = (float)(int)extraout_var_00;
          a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          uVar13 = extraout_s3_01;
          uVar14 = extraout_s4_01;
          fVar6 = extraout_s5_01;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a_00.x = (float)func_0x00ba83b8();
            a_00.y = (float)(int)extraout_var_01;
            a_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            uVar13 = extraout_s3_02;
            uVar14 = extraout_s4_02;
            fVar6 = extraout_s5_02;
          }
          uVar16 = 0;
          b_00.y = (float)uVar14;
          b_00.x = (float)uVar13;
          b_00.z = fVar6;
          fVar12 = fStack_b0;
          fVar9 = fStack_ac;
          fVar11 = fStack_a8;
          value = UnityEngine.Vector3::op_Addition(apvStack_bc,a_00,b_00,(void *)0x0);
          if (pUVar3 == (UnityEngine_Transform *)0x0) {
            value.x = (float)func_0x00bbf674();
            value.y = (float)(int)extraout_var_02;
            value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          }
          pvVar10 = (void *)0x0;
          UnityEngine.Transform::set_localPosition(pUVar3,value,apvStack_bc[0]);
          UStack_98.monitor = extraout_r2;
          UStack_98.m_CachedPtr = extraout_r3;
        }
        func_0x0097fc48(&pvStack_68,_DAT_00e69400);
        __this->mNextState = (UIDragListState *)__this->mCalculatePositionState;
        pvVar10 = __this->mPluginList;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_78,pvVar10);
        while (iVar1 = func_0x0097fc68(&uStack_78,_DAT_00e69580), iVar1 != 0) {
          uVar15 = func_0x0097fd2c(&uStack_78,_DAT_00e6957c);
          piVar4 = (int *)uVar15;
          iVar1 = GetIndex(__this,(void *)((ulonglong)uVar15 >> 0x20));
          if (piVar4 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar7 = *piVar4;
          if (*(ushort *)(iVar7 + 0xaa) != 0) {
            uVar8 = 0;
            do {
              if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e65c40) {
                puVar5 = (undefined4 *)
                         (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xd4)
                ;
                goto LAB_004c1ef8;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(ushort *)(iVar7 + 0xaa));
          }
          puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e65c40,4);
LAB_004c1ef8:
          (*(code *)*puVar5)(piVar4,iVar1,puVar5[1]);
        }
        puVar5 = &uStack_78;
      }
      else {
        __this->mNextState = (UIDragListState *)__this->mCalculatePositionState;
        pvVar10 = __this->mPluginList;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,pvVar10);
        while (iVar1 = func_0x0097fc68(&uStack_58,_DAT_00e69580), iVar1 != 0) {
          uVar15 = func_0x0097fd2c(&uStack_58,_DAT_00e6957c);
          piVar4 = (int *)uVar15;
          iVar1 = GetIndex(__this,(void *)((ulonglong)uVar15 >> 0x20));
          if (piVar4 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar7 = *piVar4;
          if (*(ushort *)(iVar7 + 0xaa) != 0) {
            uVar8 = 0;
            do {
              if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e65c40) {
                puVar5 = (undefined4 *)
                         (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xcc)
                ;
                goto LAB_004c1bf0;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(ushort *)(iVar7 + 0xaa));
          }
          puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e65c40,3);
LAB_004c1bf0:
          (*(code *)*puVar5)(piVar4,iVar1,puVar5[1]);
        }
        puVar5 = &uStack_58;
      }
    }
    func_0x0097fc48(puVar5,_DAT_00e69584);
  }
  return;
}
