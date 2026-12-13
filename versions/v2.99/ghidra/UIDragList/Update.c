// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__Update (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b23a4

/* WARNING: Removing unreachable block (ram,0x004c2764) */
/* WARNING: Removing unreachable block (ram,0x004c276c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Update(UIDragList *__this,void *method)

{
  bool bVar1;
  CalculatePositionState *pCVar2;
  UIDragListState *pUVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *__this_01;
  void *method_00;
  ushort uVar8;
  void *pvVar9;
  uint in_fpscr;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar10;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  float extraout_s5;
  float extraout_s5_00;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3 b;
  void *apvStack_84 [3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_Transform UStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72f55 == '\0') {
    func_0x00b9583c(0x2c7d);
    method = (void *)0x1;
    cRam00e72f55 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  bVar1 = RefreshList(__this,method);
  if (bVar1) {
    pCVar2 = __this->mCalculatePositionState;
    __this->mNextState = (UIDragListState *)pCVar2;
  }
  else {
    pCVar2 = (CalculatePositionState *)__this->mNextState;
  }
  if (pCVar2 != (CalculatePositionState *)0x0) {
    __this->mNextState = (UIDragListState *)0x0;
    __this->mCurState = (UIDragListState *)pCVar2;
    (**(code **)((int)pCVar2->klass + 0xd4))(pCVar2,*(undefined4 *)((int)pCVar2->klass + 0xd8));
  }
  pUVar3 = __this->mCurState;
  if (pUVar3 != (UIDragListState *)0x0) {
    (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  }
  pvVar9 = __this->mPluginList;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_60,pvVar9);
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_38 = uStack_58;
  uStack_34 = uStack_54;
  do {
    iVar4 = func_0x0097fc68(&uStack_40,_DAT_00e69580);
    if (iVar4 == 0) {
      func_0x0097fc48(&uStack_40,_DAT_00e69584);
      iVar4 = __this->mNextIndex;
      if ((iVar4 >> 0x1f & 0xcU) == 0) {
        iVar7 = GetIndex(__this,method_00);
        if (__this->dir == 1) {
          pvVar9 = __this->mItemList;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,pvVar9);
          fVar13 = (float)VectorSignedToFloat(iVar4 - iVar7,(byte)(in_fpscr >> 0x16) & 3);
          while (iVar4 = func_0x0097fc68(&uStack_50,_DAT_00e693fc), iVar4 != 0) {
            __this_00 = (UnityEngine_Component *)func_0x0097fd2c(&uStack_50,_DAT_00e693f4);
            if (__this_00 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            __this_01 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
            if (__this_01 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_localPosition(&UStack_6c,__this_01);
            uStack_70 = 0;
            uStack_74 = 0;
            uStack_78 = 0;
            a.x = (float)func_0x00ae7d38(&uStack_78,0,fVar13 * __this->itemHeight,0,0);
            a.y = (float)(int)extraout_var;
            a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            uVar10 = extraout_s3;
            uVar11 = extraout_s4;
            fVar12 = extraout_s5;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a.x = (float)func_0x00ba83b8();
              a.y = (float)(int)extraout_var_00;
              a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
              uVar10 = extraout_s3_00;
              uVar11 = extraout_s4_00;
              fVar12 = extraout_s5_00;
            }
            b.y = (float)uVar11;
            b.x = (float)uVar10;
            b.z = fVar12;
            value = UnityEngine.Vector3::op_Addition(apvStack_84,a,b,(void *)0x0);
            if (__this_01 == (UnityEngine_Transform *)0x0) {
              value.x = (float)func_0x00bbf674();
              value.y = (float)(int)extraout_var_01;
              value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            UnityEngine.Transform::set_localPosition(__this_01,value,apvStack_84[0]);
          }
          func_0x0097fc48(&uStack_50,_DAT_00e69400);
        }
        __this->mNextState = (UIDragListState *)__this->mCalculatePositionState;
        __this->mNextIndex = -1;
      }
      return;
    }
    piVar5 = (int *)func_0x0097fd2c(&uStack_40,_DAT_00e6957c);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar5;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e65c40) {
          puVar6 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
          goto LAB_004c2554;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e65c40,1);
LAB_004c2554:
    (*(code *)*puVar6)(piVar5,puVar6[1]);
  } while( true );
}
