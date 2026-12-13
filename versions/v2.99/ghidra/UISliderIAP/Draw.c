// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__Draw (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fb78c

/* WARNING: Removing unreachable block (ram,0x0050bb60) */
/* WARNING: Removing unreachable block (ram,0x0050bb68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Draw(UISliderIAP *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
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
  
  if (cRam00e730ea == '\0') {
    func_0x00b9583c(0x2e45);
    method = (void *)0x1;
    cRam00e730ea = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  pvVar2 = __this->m_IAPIcons;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,pvVar2);
  uStack_38 = uStack_58;
  uStack_34 = uStack_54;
  uStack_30 = uStack_50;
  uStack_2c = uStack_4c;
  while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e697ec), iVar1 != 0) {
    iVar1 = func_0x0097fd2c(&uStack_38,_DAT_00e697e8);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    piVar3 = *(int **)(iVar1 + 0x3c);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    piVar3 = *(int **)(iVar1 + 0x40);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    piVar3 = *(int **)(iVar1 + 0x44);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    piVar3 = *(int **)(iVar1 + 0x48);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    piVar3 = *(int **)(iVar1 + 0x4c);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      piVar3 = *(int **)(iVar1 + 0x54);
      if (piVar3 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      piVar3 = *(int **)(iVar1 + 0x58);
      if (piVar3 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      piVar3 = *(int **)(iVar1 + 0x60);
      if (piVar3 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      piVar3 = *(int **)(iVar1 + 0x5c);
      if (piVar3 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e697f0);
  pvVar2 = __this->m_IAPIcons;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar2);
  while (iVar1 = func_0x0097fc68(&uStack_48,_DAT_00e697ec), iVar1 != 0) {
    iVar1 = func_0x0097fd2c(&uStack_48,_DAT_00e697e8);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    piVar3 = *(int **)(iVar1 + 0x50);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
  }
  func_0x0097fc48(&uStack_48,_DAT_00e697f0);
  UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  return;
}
