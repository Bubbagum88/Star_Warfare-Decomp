// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__Draw (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4b01f0

/* WARNING: Removing unreachable block (ram,0x004c0688) */
/* WARNING: Removing unreachable block (ram,0x004c0690) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Draw(UIDragGrid *__this,void *method)

{
  int iVar1;
  int *piVar2;
  UIImage *pUVar3;
  uint extraout_r1;
  uint uVar4;
  uint extraout_r1_00;
  void *pvVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72f4b == '\0') {
    func_0x00b9583c(0x2c67);
    cRam00e72f4b = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  if (__this->m_Visible != false) {
    pvVar5 = __this->m_dragIcons;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_78,pvVar5);
    uStack_38 = uStack_78;
    uStack_34 = uStack_74;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e69554), iVar1 != 0) {
      uVar7 = func_0x0097fd2c(&uStack_38,_DAT_00e69550);
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        func_0x00bbf674();
        uVar4 = extraout_r1;
      }
      piVar2 = *(int **)((int)uVar7 + 0x10);
      if (piVar2 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(piVar2 + 8);
      }
      if (piVar2 != (int *)0x0 && uVar4 != 0) {
        (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
      }
    }
    func_0x0097fc48(&uStack_38,_DAT_00e69558);
    pvVar5 = __this->m_dragIcons;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_78,pvVar5);
    uStack_48 = uStack_78;
    uStack_44 = uStack_74;
    uStack_40 = uStack_70;
    uStack_3c = uStack_6c;
    while (iVar1 = func_0x0097fc68(&uStack_48,_DAT_00e69554), iVar1 != 0) {
      iVar1 = func_0x0097fd2c(&uStack_48,_DAT_00e69550);
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      iVar6 = *(int *)(iVar1 + 0x14);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(char *)(iVar6 + 0x20) != '\0') {
        piVar2 = *(int **)(iVar1 + 0x14);
        if (piVar2 == (int *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
      }
    }
    func_0x0097fc48(&uStack_48,_DAT_00e69558);
    pUVar3 = __this->m_Selected;
    if ((pUVar3 != (UIImage *)0x0) && (-1 < pUVar3->m_Id)) {
      (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
    }
    pvVar5 = __this->m_dragIcons;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_78,pvVar5);
    uStack_58 = uStack_78;
    uStack_54 = uStack_74;
    uStack_50 = uStack_70;
    uStack_4c = uStack_6c;
    while (iVar1 = func_0x0097fc68(&uStack_58,_DAT_00e69554), iVar1 != 0) {
      iVar1 = func_0x0097fd2c(&uStack_58,_DAT_00e69550);
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      iVar6 = *(int *)(iVar1 + 0xc);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(char *)(iVar6 + 0x20) != '\0') {
        piVar2 = *(int **)(iVar1 + 0xc);
        if (piVar2 == (int *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
      }
    }
    func_0x0097fc48(&uStack_58,_DAT_00e69558);
    pvVar5 = __this->m_dragIcons;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_68,pvVar5);
    while (iVar1 = func_0x0097fc68(&uStack_68,_DAT_00e69554), iVar1 != 0) {
      uVar7 = func_0x0097fd2c(&uStack_68,_DAT_00e69550);
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        func_0x00bbf674();
        uVar4 = extraout_r1_00;
      }
      piVar2 = *(int **)((int)uVar7 + 0x2c);
      if (piVar2 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(piVar2 + 8);
      }
      if (piVar2 != (int *)0x0 && uVar4 != 0) {
        (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
      }
    }
    func_0x0097fc48(&uStack_68,_DAT_00e69558);
  }
  return;
}
