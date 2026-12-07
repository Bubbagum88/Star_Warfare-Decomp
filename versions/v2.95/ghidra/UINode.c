// UINode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UINode___ctor (UINode_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x405e0

undefined4 UINode::_ctor(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  System.Object::_ctor(param_1,0);
  *(int *)(param_1 + 0xc) = param_2;
  if (param_2 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_20,param_2,0);
    *(undefined4 *)(param_1 + 0x20) = uStack_18;
    *(undefined8 *)(param_1 + 0x18) = uStack_20;
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_localRotation(&uStack_30,*(int *)(param_1 + 0xc),0);
      *(undefined8 *)(param_1 + 0x24) = uStack_30;
      *(undefined8 *)(param_1 + 0x2c) = uStack_28;
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_localScale(&uStack_3c,*(int *)(param_1 + 0xc),0);
        *(undefined4 *)(param_1 + 0x3c) = uStack_34;
        *(undefined8 *)(param_1 + 0x34) = uStack_3c;
        uVar1 = UnityEngine.Component::get_gameObject(param_2,0);
        *(undefined4 *)(param_1 + 0x40) = uVar1;
        return uVar1;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar3 = UnityEngine.Object::op_Inequality
                    (0,*(undefined4 *)(iVar2 + 0x10),0,0,param_1,(int)register0x00000054 + -8,
                     0x44659);
  if (iVar3 == 1) {
    if (*(int *)(iVar2 + 0x10) == 0) {
      iVar2 = func_0x00e899f0();
      return *(undefined4 *)(iVar2 + 0x68);
    }
    puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x10) + 0x68);
  }
  else {
    puVar4 = (undefined4 *)(iVar2 + 8);
  }
  return *puVar4;
}



// int32_t UINode__get_visibleFlag (UINode_o* __this, const MethodInfo* method);
// RVA 0x40658

undefined4 UINode::get_visibleFlag(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = func_0x00e899f0();
      return *(undefined4 *)(iVar1 + 0x68);
    }
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x68);
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 8);
  }
  return *puVar2;
}



// void UINode__set_visibleFlag (UINode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x40688

void UINode::set_visibleFlag(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 != 1) {
    *(undefined4 *)(param_1 + 8) = param_2;
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar2 = func_0x00e899f0();
    *(int *)((int)uVar2 + 0x68) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x68) = param_2;
  return;
}



// bool UINode__HasChanged (UINode_o* __this, const MethodInfo* method);
// RVA 0x406b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool UINode::HasChanged(int param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  int extraout_r2;
  undefined4 uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141c0d4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar2;
    cRam0141c0d4 = '\x01';
  }
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    iVar2 = func_0x00e97f1c();
  }
  iVar2 = NGUITools::GetActive(iVar2,uVar4);
  if (iVar2 == 1) {
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_0004480a;
      cVar5 = '\0';
      iVar2 = UnityEngine.Behaviour::get_enabled(*(int *)(param_1 + 0x10),0);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_0004480a;
        fVar3 = (float)UIWidget::get_finalAlpha();
        cVar5 = '\0';
        if (fRam00044810 < fVar3) {
          cVar5 = '\x01';
        }
      }
    }
    else {
      cVar5 = '\x01';
    }
  }
  else {
    cVar5 = '\0';
  }
  cVar1 = *(char *)(param_1 + 0x14);
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0004480a;
    fVar3 = (float)UIWidget::get_finalAlpha();
    if (fVar3 == *(float *)(param_1 + 0x44)) goto LAB_0004478e;
    *(float *)(param_1 + 0x44) = fVar3;
  }
  else {
LAB_0004478e:
    if (cVar1 == cVar5) {
      if (*(int *)(param_1 + 0xc) == 0) goto LAB_0004480a;
      iVar2 = UnityEngine.Transform::get_hasChanged(*(int *)(param_1 + 0xc),0);
      if (iVar2 != 1) {
        return false;
      }
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::set_hasChanged(*(int *)(param_1 + 0xc),0,0);
    *(char *)(param_1 + 0x14) = cVar5;
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_20,*(int *)(param_1 + 0xc),0);
      *(undefined4 *)(param_1 + 0x20) = uStack_18;
      *(undefined8 *)(param_1 + 0x18) = uStack_20;
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_localRotation(&uStack_30,*(int *)(param_1 + 0xc),0);
        *(undefined8 *)(param_1 + 0x24) = uStack_30;
        *(undefined8 *)(param_1 + 0x2c) = uStack_28;
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_localScale(&uStack_3c,*(int *)(param_1 + 0xc),0);
          *(undefined4 *)(param_1 + 0x3c) = uStack_34;
          *(undefined8 *)(param_1 + 0x34) = uStack_3c;
          return true;
        }
      }
    }
  }
LAB_0004480a:
  uVar6 = func_0x00e899f0();
  fVar3 = (float)UIWidget::get_finalAlpha
                           ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_r2 + -0x83);
  return _UNK_00044834 < fVar3;
}



