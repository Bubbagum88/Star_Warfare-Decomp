// PopupScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PopupScript___ctor (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25bd48

void PopupScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ec34 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141ec34 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void PopupScript__Awake (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25bda0

void PopupScript::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 unaff_r6;
  
  if (cRam0141ec38 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar1;
    cRam0141ec38 = '\x01';
  }
  iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (iVar2 == 0) {
LAB_0025fe5a:
    func_0x00e899f0();
  }
  else {
    unaff_r6 = 0;
    piVar3 = (int *)UnityEngine.GameObject::AddComponent(iVar2,*(undefined4 *)PTR_DAT_0127f1dc,0);
    if (piVar3 != (int *)0x0) {
      uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
      if ((uVar4 <= *(byte *)(*piVar3 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar3 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127efa0)) {
        *(int **)(param_1 + 0x14) = piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0025fe60;
        UIManager::SetParameter(piVar3,0x18,3,0);
        if (*(int *)(param_1 + 0x14) != 0) {
          *(int *)(*(int *)(param_1 + 0x14) + 0x24) = param_1;
          return;
        }
        goto LAB_0025fe5a;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x14) = unaff_r6;
LAB_0025fe60:
  func_0x00e899f0();
  return;
}



// void PopupScript__Start (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25be64

void PopupScript::Start(void)

{
  return;
}



// void PopupScript__Update (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25be68

uint PopupScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int **ppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iStack_3c = param_1;
  if (cRam0141ec3c == '\0') {
    uVar1 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar1;
    cRam0141ec3c = '\x01';
  }
  iVar2 = UnityEngine.Component::get_transform(iStack_3c,0);
  UnityEngine.Vector3::get_up(&uStack_2c,0,0);
  uStack_68 = iStack_24;
  iStack_64 = 0x47c35000;
  uStack_60 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_38,0,uStack_2c,uStack_28);
  if (iVar2 != 0) {
    uStack_68 = 0;
    UnityEngine.Transform::set_position(iVar2,uStack_38,uStack_34,uStack_30);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_50 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_50 != 0) {
      puVar8 = (undefined4 *)(iStack_50 + 0x2c);
      uVar6 = 0;
      do {
        uVar3 = *(uint *)(iStack_50 + 0xc);
        if ((int)uVar3 <= (int)uVar6) {
          return uVar3;
        }
        if (uVar3 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_40 = puVar8[-7];
        uStack_44 = puVar8[-6];
        uStack_48 = puVar8[-5];
        uVar7 = puVar8[-4];
        uVar5 = puVar8[-1];
        uVar1 = puVar8[-2];
        iVar2 = puVar8[-3];
        uStack_4c = *puVar8;
        iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_3c + 0x14),0,0);
        if (iVar4 == 1) {
          if (*(int *)(iStack_3c + 0x14) == 0) break;
          uStack_58 = uStack_4c;
          uStack_54 = 0;
          uStack_68 = uVar7;
          iStack_64 = iVar2;
          uStack_60 = uVar1;
          uStack_5c = uVar5;
          UIManager::HandleInput(*(int *)(iStack_3c + 0x14),uStack_40,uStack_44,uStack_48);
        }
        puVar8 = puVar8 + 8;
        uVar6 = uVar6 + 1;
      } while( true );
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_6c = 0x25ff93;
  iVar4 = *(int *)(iVar4 + 0x14);
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(int *)(iVar4 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_78,0x1f);
    uVar6 = (*(code *)*puStack_74)(uStack_78);
    return uVar6;
  }
  iVar4 = func_0x00e899f0(iVar4,0);
  uStack_7c = 0x100e4f;
  iVar4 = *(int *)(iVar4 + 0x1c);
  ppiStack_80 = &piStack_70;
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  iStack_84 = iVar2;
  if (*(int *)(iVar4 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_8c,0x1f);
    (*(code *)*puStack_88)(uStack_8c);
    if ((*(int *)(iVar4 + 0x14) != 0) &&
       (iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar4 + 0x14),0), iVar2 != 0)) {
      uVar6 = UnityEngine.Mesh::Clear(iVar2,0);
      return uVar6;
    }
  }
  iVar2 = func_0x00e899f0();
  return *(uint *)(iVar2 + 0x28);
}



// void PopupScript__FrFree (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25bf94

undefined4 PopupScript::FrFree(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (*(int *)(iVar2 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    uVar1 = (*(code *)*puStack_c)(uStack_10);
    return uVar1;
  }
  iVar2 = func_0x00e899f0(iVar2,0);
  iVar2 = *(int *)(iVar2 + 0x1c);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (*(int *)(iVar2 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    if ((*(int *)(iVar2 + 0x14) != 0) &&
       (iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar2 != 0)) {
      uVar1 = UnityEngine.Mesh::Clear(iVar2,0);
      return uVar1;
    }
  }
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0x28);
}



// void PopupScript__HandleEvent (PopupScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x25bfac

void PopupScript::HandleEvent(void)

{
  return;
}



