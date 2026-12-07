// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Sprite__set_LoadMateMode (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0xedca4

void Sprite::set_LoadMateMode(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x38) = param_2;
  return;
}



// void Sprite__set_ScaleWithInt (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0xedcac

void Sprite::set_ScaleWithInt(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x24) = param_2;
  return;
}



// void Sprite__set_Material (Sprite_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0xedcf0

void Sprite::set_Material(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}



// void Sprite__set_TextureRect (Sprite_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xedcfc

void Sprite::set_TextureRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  *(undefined4 *)(param_1 + 0x48) = param_5;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}



// void Sprite__set_Color (Sprite_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0xedd10

void Sprite::set_Color(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_3;
  *(undefined4 *)(param_1 + 0x58) = param_4;
  *(undefined4 *)(param_1 + 0x5c) = param_5;
  return;
}



// void Sprite___ctor (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf16c8

void Sprite::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141cd94 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    cRam0141cd94 = '\x01';
  }
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,4);
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,4);
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  System.Object::_ctor(param_1,0);
  UnityEngine.Vector2::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_1c;
  *(undefined4 *)(param_1 + 0x20) = uStack_18;
  UnityEngine.Vector2::get_zero(&uStack_24,0,0);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x18) = uStack_20;
  *(undefined4 *)(param_1 + 0x14) = uStack_24;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x38) = 1;
  uStack_34 = 0;
  UnityEngine.Rect::_ctor(&uStack_34,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x3c) = uStack_34;
  *(undefined4 *)(param_1 + 0x40) = uStack_30;
  *(undefined4 *)(param_1 + 0x44) = uStack_2c;
  *(undefined4 *)(param_1 + 0x48) = uStack_28;
  *(undefined2 *)(param_1 + 0x4c) = 0;
  UnityEngine.Color::get_white(&uStack_44,0,0);
  *(undefined4 *)(param_1 + 0x50) = uStack_44;
  *(undefined4 *)(param_1 + 0x54) = uStack_40;
  *(undefined4 *)(param_1 + 0x58) = uStack_3c;
  *(undefined4 *)(param_1 + 0x5c) = uStack_38;
  iVar3 = *(int *)(param_1 + 0x60);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector3::get_zero(&uStack_50,0,0);
    *(undefined4 *)(iVar3 + 0x18) = uStack_48;
    *(undefined8 *)(iVar3 + 0x10) = uStack_50;
    iVar3 = *(int *)(param_1 + 0x60);
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Vector3::get_zero(&uStack_5c,0,0);
      *(undefined4 *)(iVar3 + 0x24) = uStack_54;
      *(undefined8 *)(iVar3 + 0x1c) = uStack_5c;
      iVar3 = *(int *)(param_1 + 0x60);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector3::get_zero(&uStack_68,0,0);
        *(undefined4 *)(iVar3 + 0x30) = uStack_60;
        *(undefined8 *)(iVar3 + 0x28) = uStack_68;
        iVar3 = *(int *)(param_1 + 0x60);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Vector3::get_zero(&uStack_74,0,0);
          *(undefined4 *)(iVar3 + 0x3c) = uStack_6c;
          *(undefined8 *)(iVar3 + 0x34) = uStack_74;
          *(undefined1 *)(param_1 + 100) = 1;
          iVar3 = *(int *)(param_1 + 0x68);
          if (iVar3 != 0) {
            if (*(int *)(iVar3 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            UnityEngine.Vector3::get_zero(&uStack_80,0,0);
            *(undefined4 *)(iVar3 + 0x18) = uStack_78;
            *(undefined8 *)(iVar3 + 0x10) = uStack_80;
            iVar3 = *(int *)(param_1 + 0x68);
            if (iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              UnityEngine.Vector3::get_zero(&uStack_8c,0,0);
              *(undefined4 *)(iVar3 + 0x24) = uStack_84;
              *(undefined8 *)(iVar3 + 0x1c) = uStack_8c;
              iVar3 = *(int *)(param_1 + 0x68);
              if (iVar3 != 0) {
                if (*(uint *)(iVar3 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                UnityEngine.Vector3::get_zero(&uStack_98,0,0);
                *(undefined4 *)(iVar3 + 0x30) = uStack_90;
                *(undefined8 *)(iVar3 + 0x28) = uStack_98;
                iVar3 = *(int *)(param_1 + 0x68);
                if (iVar3 != 0) {
                  if (*(uint *)(iVar3 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  UnityEngine.Vector3::get_zero(&uStack_a4,0,0);
                  *(undefined4 *)(iVar3 + 0x3c) = uStack_9c;
                  *(undefined8 *)(iVar3 + 0x34) = uStack_a4;
                  *(undefined1 *)(param_1 + 0x6c) = 1;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141cd98 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar2;
    cRam0141cd98 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,6);
  puVar1 = PTR_DAT_0127d838;
  **(undefined4 **)(*(int *)PTR_DAT_0127d838 + 0x50) = uVar2;
  iVar3 = **(int **)(*(int *)puVar1 + 0x50);
  if (iVar3 == 0) {
LAB_000f5a32:
    func_0x00e899f0();
    iVar4 = iVar3;
  }
  else {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar3 + 0x10) = 0;
      if (iVar4 == 0) goto LAB_000f5a32;
    }
    else {
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar4 = iVar3;
    }
    iVar3 = iVar4;
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = **(int **)(*(int *)puVar1 + 0x50);
    }
    *(undefined4 *)(iVar4 + 0x14) = 3;
    if (iVar3 == 0) goto LAB_000f5a32;
    if (*(uint *)(iVar3 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      if (iVar4 == 0) goto LAB_000f5a32;
    }
    else {
      *(undefined4 *)(iVar3 + 0x18) = 1;
      iVar4 = iVar3;
    }
    iVar3 = iVar4;
    if (*(uint *)(iVar4 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = **(int **)(*(int *)puVar1 + 0x50);
    }
    *(undefined4 *)(iVar4 + 0x1c) = 3;
    if (iVar3 == 0) goto LAB_000f5a32;
    iVar4 = iVar3;
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar3 + 0x20) = 2;
      if (iVar4 != 0) goto LAB_000f5a3c;
      goto LAB_000f5a32;
    }
  }
  *(undefined4 *)(iVar4 + 0x20) = 2;
LAB_000f5a3c:
  if (*(uint *)(iVar4 + 0xc) < 6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)(iVar4 + 0x24) = 1;
  return;
}



// void Sprite___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xf191c

void Sprite::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141cd98 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar2;
    cRam0141cd98 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,6);
  puVar1 = PTR_DAT_0127d838;
  **(undefined4 **)(*(int *)PTR_DAT_0127d838 + 0x50) = uVar2;
  iVar3 = **(int **)(*(int *)puVar1 + 0x50);
  if (iVar3 == 0) {
LAB_000f5a32:
    func_0x00e899f0();
    iVar4 = iVar3;
  }
  else {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar3 + 0x10) = 0;
      if (iVar4 == 0) goto LAB_000f5a32;
    }
    else {
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar4 = iVar3;
    }
    iVar3 = iVar4;
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = **(int **)(*(int *)puVar1 + 0x50);
    }
    *(undefined4 *)(iVar4 + 0x14) = 3;
    if (iVar3 == 0) goto LAB_000f5a32;
    if (*(uint *)(iVar3 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      if (iVar4 == 0) goto LAB_000f5a32;
    }
    else {
      *(undefined4 *)(iVar3 + 0x18) = 1;
      iVar4 = iVar3;
    }
    iVar3 = iVar4;
    if (*(uint *)(iVar4 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = **(int **)(*(int *)puVar1 + 0x50);
    }
    *(undefined4 *)(iVar4 + 0x1c) = 3;
    if (iVar3 == 0) goto LAB_000f5a32;
    iVar4 = iVar3;
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar3 + 0x20) = 2;
      if (iVar4 != 0) goto LAB_000f5a3c;
      goto LAB_000f5a32;
    }
  }
  *(undefined4 *)(iVar4 + 0x20) = 2;
LAB_000f5a3c:
  if (*(uint *)(iVar4 + 0xc) < 6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)(iVar4 + 0x24) = 1;
  return;
}



// void Sprite__Finalize (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a50

void Sprite::Finalize(void)

{
  return;
}



// UnitUI_o* Sprite__get_UI (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a58

undefined4 Sprite::get_UI(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void Sprite__set_UI (Sprite_o* __this, UnitUI_o* value, const MethodInfo* method);
// RVA 0xf1a5c

void Sprite::set_UI(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// int32_t Sprite__get_FrameIdx (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a60

undefined4 Sprite::get_FrameIdx(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void Sprite__set_FrameIdx (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf1a64

void Sprite::set_FrameIdx(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// int32_t Sprite__get_ModuleIdx (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a68

undefined4 Sprite::get_ModuleIdx(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void Sprite__set_ModuleIdx (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf1a6c

void Sprite::set_ModuleIdx(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// UnityEngine_Vector2_o Sprite__get_Size (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a70

void Sprite::get_Size(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  *param_1 = *(undefined4 *)(param_2 + 0x14);
  param_1[1] = uVar1;
  return;
}



// void Sprite__set_Size (Sprite_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf1a7c

void Sprite::set_Size(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined1 *)(param_1 + 100) = 1;
  return;
}



// UnityEngine_Vector2_o Sprite__get_Position (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a8c

void Sprite::get_Position(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  *param_1 = *(undefined4 *)(param_2 + 0x1c);
  param_1[1] = uVar1;
  return;
}



// void Sprite__set_Position (Sprite_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf1a98

void Sprite::set_Position(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined1 *)(param_1 + 100) = 1;
  return;
}



// bool Sprite__get_ScaleWithInt (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1aa8

undefined1 Sprite::get_ScaleWithInt(int param_1)

{
  return *(undefined1 *)(param_1 + 0x24);
}



// float Sprite__get_Rotation (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ab0

undefined4 Sprite::get_Rotation(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// void Sprite__set_Rotation (Sprite_o* __this, float value, const MethodInfo* method);
// RVA 0xf1ab4

void Sprite::set_Rotation(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined1 *)(param_1 + 100) = 1;
  return;
}



// int32_t Sprite__get_Layer (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ac0

undefined4 Sprite::get_Layer(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



// void Sprite__set_Layer (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf1ac4

void Sprite::set_Layer(int param_1,uint param_2)

{
  if (param_2 < 0x10) {
    *(uint *)(param_1 + 0x2c) = param_2;
    *(undefined1 *)(param_1 + 100) = 1;
  }
  return;
}



// UnityEngine_Material_o* Sprite__get_Material (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ad4

undefined4 Sprite::get_Material(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



// int32_t Sprite__get_MaterialID (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ad8

undefined4 Sprite::get_MaterialID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// void Sprite__set_MaterialID (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf1adc

void Sprite::set_MaterialID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}



// bool Sprite__get_LoadMateMode (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ae8

undefined1 Sprite::get_LoadMateMode(int param_1)

{
  return *(undefined1 *)(param_1 + 0x38);
}



// UnityEngine_Rect_o Sprite__get_TextureRect (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1af0

void Sprite::get_TextureRect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x44);
  *param_1 = *(undefined8 *)(param_2 + 0x3c);
  param_1[1] = uVar1;
  return;
}



// bool Sprite__get_FlipX (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1afc

undefined1 Sprite::get_FlipX(int param_1)

{
  return *(undefined1 *)(param_1 + 0x4c);
}



// void Sprite__set_FlipX (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0xf1b04

void Sprite::set_FlipX(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x4c) = param_2;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}



// bool Sprite__get_FlipY (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1b10

undefined1 Sprite::get_FlipY(int param_1)

{
  return *(undefined1 *)(param_1 + 0x4d);
}



// void Sprite__set_FlipY (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0xf1b18

void Sprite::set_FlipY(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x4d) = param_2;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}



// UnityEngine_Color_o Sprite__get_Color (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1b24

void Sprite::get_Color(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x58);
  *param_1 = *(undefined8 *)(param_2 + 0x50);
  param_1[1] = uVar1;
  return;
}



// UnityEngine_Vector3_array* Sprite__get_Vertices (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1b30

undefined4 Sprite::get_Vertices(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(char *)(param_1 + 100) != '\0') {
    func_0x00e97d5c(&uStack_14,4,param_1);
    (*(code *)*puStack_10)(uStack_14);
  }
  return *(undefined4 *)(param_1 + 0x60);
}



// UnityEngine_Vector3_array* Sprite__get_UV (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1b58

undefined4 Sprite::get_UV(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(char *)(param_1 + 0x6c) != '\0') {
    func_0x00e97d5c(&uStack_14,5,param_1);
    (*(code *)*puStack_10)(uStack_14);
  }
  return *(undefined4 *)(param_1 + 0x68);
}



// System_Int32_array* Sprite__get_Triangles (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xf1b80

undefined4 Sprite::get_Triangles(void)

{
  int iVar1;
  
  if (cRam0141cd9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d838;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x164);
    *(int *)PTR_DAT_0127d838 = iVar1;
    cRam0141cd9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127d838;
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void Sprite__UpdateVertices (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1be4

undefined4 Sprite::UpdateVertices(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined4 *unaff_r10;
  undefined4 uVar12;
  float fVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 unaff_d9;
  undefined4 uVar15;
  undefined8 unaff_d10;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined4 uVar18;
  undefined8 unaff_d15;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined8 uStack_274;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined8 uStack_224;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined8 uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  int iStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam0141cda0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141cda0 = '\x01';
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_70 = 0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  pfVar9 = *(float **)(iVar1 + 0x50);
  uVar4 = 0x3f800000;
  uVar15 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar8 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  if (*pfVar9 == 1.0) {
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar1 = *(int *)PTR_DAT_0127ccd8;
      pfVar9 = *(float **)(iVar1 + 0x50);
      uVar4 = extraout_s1;
    }
    if (pfVar9[1] != 1.0) goto LAB_000f5cce;
    iVar1 = UnityEngine.Screen::get_width(0,0);
    if (iVar1 == 0x470) {
      iVar1 = *(int *)PTR_DAT_0127ccd8;
      uVar4 = extraout_s1_00;
      goto LAB_000f5cce;
    }
    uVar14 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x14)),
                             0x3f0000003f000000,2,0x20);
    uVar21 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x18)),
                             0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorSub(CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0x1c)),uVar14,2,0x20);
    uVar21 = FloatVectorSub(CONCAT44(extraout_s7,*(undefined4 *)(param_1 + 0x20)),uVar21,2,0x20);
    uVar16 = FPToFixed(uVar14,0,0,3,0x20);
    uVar14 = FPToFixed(uVar21,0,0,3,0x20);
    uVar21 = FixedToFP(uVar16,0,0,0,0x20);
    uVar14 = FixedToFP(uVar14,0,0,0,0x20);
    UnityEngine.Rect::_ctor
              (*(undefined4 *)(param_1 + 0x18),&uStack_70,(int)uVar21,(int)uVar14,
               *(undefined4 *)(param_1 + 0x14));
    uVar19 = CONCAT44(uVar15,*(undefined4 *)(param_1 + 0x14));
    uVar22 = CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x18));
    uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x1c));
    uVar16 = CONCAT44(uVar3,*(undefined4 *)(param_1 + 0x20));
  }
  else {
LAB_000f5cce:
    unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),*(undefined4 *)(param_1 + 0x1c));
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar1 = *(int *)PTR_DAT_0127ccd8;
      uVar4 = extraout_s1_01;
    }
    puVar2 = *(undefined4 **)(iVar1 + 0x50);
    unaff_d12 = 0x3f0000003f000000;
    uVar12 = *(undefined4 *)(param_1 + 0x18);
    uVar18 = *(undefined4 *)(param_1 + 0x20);
    uVar16 = CONCAT44(uVar15,*puVar2);
    uVar14 = CONCAT44(uVar3,puVar2[1]);
    uVar19 = FloatVectorMult(uVar16,CONCAT44(uVar4,*(undefined4 *)(param_1 + 0x14)),2,0x20);
    uVar15 = puVar2[2];
    uVar17 = puVar2[3];
    uVar20 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
    uVar3 = UnityEngine.Screen::get_width(0,0);
    uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar15),0x3f0000003f000000
                             ,2,0x20);
    uVar21 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar23 = FloatVectorSub(unaff_d14,uVar22,2,0x20);
    uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
    uVar22 = FloatVectorMult(CONCAT44(uVar8,uVar17),0x3f0000003f000000,2,0x20);
    uVar16 = FloatVectorMult(uVar16,uVar23,2,0x20);
    uVar22 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uVar18),uVar22,2,0x20);
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar23 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar24 = FloatVectorMult(uVar14,uVar22,2,0x20);
    uVar22 = FloatVectorMult(uVar14,CONCAT44(uVar4,uVar12),2,0x20);
    uVar14 = FloatVectorAdd(uVar16,uVar21,2);
    uVar16 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
    uVar21 = FloatVectorSub(uVar14,uVar20,2,0x20);
    uVar16 = FloatVectorAdd(uVar24,uVar16,2);
    uVar20 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
    if (*(char *)(param_1 + 0x24) == '\0') {
      uVar20 = FloatVectorAdd(uVar16,uVar20,2);
      uVar4 = (undefined4)uVar21;
      uVar8 = (undefined4)uVar19;
      uVar3 = (undefined4)uVar20;
    }
    else {
      uVar20 = FloatVectorAdd(uVar16,uVar20,2);
      uVar21 = FPToFixed(uVar21,0,0,3,0x20);
      uVar24 = FPToFixed(uVar19,0,0,3,0x20);
      uVar23 = FPToFixed(uVar20,0,0,3,0x20);
      uVar21 = FixedToFP(uVar21,0,0,0,0x20);
      uVar20 = FixedToFP(uVar24,0,0,0,0x20);
      uVar23 = FixedToFP(uVar23,0,0,0,0x20);
      uVar24 = FPToFixed(uVar22,0,0,3,0x20);
      uVar4 = (undefined4)uVar21;
      uVar8 = (undefined4)uVar20;
      uVar21 = FixedToFP(uVar24,0,0,0,0x20);
      uVar3 = (undefined4)uVar23;
    }
    UnityEngine.Rect::_ctor((int)uVar21,&uStack_70,uVar4,uVar3,uVar8);
    unaff_d10 = uVar19;
  }
  fVar13 = *(float *)(param_1 + 0x28);
  if (fVar13 == 0.0) {
    iVar1 = *(int *)(param_1 + 0x60);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r10 = &uStack_70;
      uVar4 = UnityEngine.Rect::get_xMin(unaff_r10,0);
      uVar3 = UnityEngine.Rect::get_yMax(unaff_r10,0);
      uStack_78 = 0;
      uStack_7c = 0;
      uStack_74 = 0;
      UnityEngine.Vector3::_ctor(&uStack_7c,uVar4,uVar3,0);
      *(undefined4 *)(iVar1 + 0x18) = uStack_74;
      *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_78,uStack_7c);
      iVar1 = *(int *)(param_1 + 0x60);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r10 = &uStack_70;
        uVar4 = UnityEngine.Rect::get_xMax(unaff_r10,0);
        uVar3 = UnityEngine.Rect::get_yMax(unaff_r10,0);
        uStack_84 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        UnityEngine.Vector3::_ctor(&uStack_88,uVar4,uVar3,0);
        *(undefined4 *)(iVar1 + 0x24) = uStack_80;
        *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_84,uStack_88);
        iVar1 = *(int *)(param_1 + 0x60);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = &uStack_70;
          uVar4 = UnityEngine.Rect::get_xMax(unaff_r10,0);
          uVar3 = UnityEngine.Rect::get_yMin(unaff_r10,0);
          uStack_90 = 0;
          uStack_94 = 0;
          uStack_8c = 0;
          UnityEngine.Vector3::_ctor(&uStack_94,uVar4,uVar3,0);
          *(undefined4 *)(iVar1 + 0x30) = uStack_8c;
          *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_90,uStack_94);
          iVar1 = *(int *)(param_1 + 0x60);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar4 = UnityEngine.Rect::get_xMin(&uStack_70,0);
            uVar3 = UnityEngine.Rect::get_yMin(&uStack_70,0);
            uStack_9c = 0;
            uStack_a0 = 0;
            uStack_98 = 0;
            UnityEngine.Vector3::_ctor(&uStack_a0,uVar4,uVar3,0);
            *(undefined4 *)(iVar1 + 0x3c) = uStack_98;
            *(ulonglong *)(iVar1 + 0x34) = CONCAT44(uStack_9c,uStack_a0);
LAB_000f6122:
            *(undefined1 *)(param_1 + 100) = 0;
            return 0;
          }
        }
      }
    }
  }
  else {
    unaff_d10 = 0x3f0000003f000000;
    fVar5 = (float)_sinf(fVar13);
    fVar13 = (float)_cosf(fVar13);
    iVar1 = *(int *)(param_1 + 0x60);
    if (iVar1 != 0) {
      uVar21 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
      unaff_d14 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
      uVar22 = CONCAT44(fVar13,fVar13);
      uVar4 = extraout_s1_02;
      if (*(int *)(iVar1 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = extraout_s1_03;
      }
      uVar20 = CONCAT44(uVar4,-((float)unaff_d14 * fVar13));
      uVar23 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),-((float)unaff_d14 * fVar5));
      uStack_a8 = 0;
      unaff_d10 = FloatVectorMult(uVar21,CONCAT44(fVar5,fVar5),2,0x20);
      uStack_ac = 0;
      unaff_d12 = FloatVectorMult(uVar21,uVar22,2,0x20);
      uStack_a4 = 0;
      uVar21 = FloatVectorSub(uVar20,unaff_d10,2,0x20);
      uVar19 = FloatVectorAdd(uVar23,unaff_d12,2);
      uVar21 = FloatVectorAdd(uVar14,uVar21,2);
      uVar19 = FloatVectorAdd(uVar16,uVar19,2);
      UnityEngine.Vector3::_ctor(&uStack_ac,(int)uVar21,(int)uVar19,0);
      *(undefined4 *)(iVar1 + 0x18) = uStack_a4;
      *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_a8,uStack_ac);
      iVar1 = *(int *)(param_1 + 0x60);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar22 = FloatVectorMult(unaff_d14,uVar22,2,0x20);
        unaff_d14 = FloatVectorMult(unaff_d14,CONCAT44(fVar5,fVar5),2,0x20);
        uStack_b4 = 0;
        uStack_b8 = 0;
        uStack_b0 = 0;
        uVar21 = FloatVectorSub(uVar22,unaff_d10,2,0x20);
        uVar19 = FloatVectorAdd(unaff_d14,unaff_d12,2);
        uVar21 = FloatVectorAdd(uVar14,uVar21,2);
        uVar19 = FloatVectorAdd(uVar16,uVar19,2);
        UnityEngine.Vector3::_ctor(&uStack_b8,(int)uVar21,(int)uVar19,0);
        *(undefined4 *)(iVar1 + 0x24) = uStack_b0;
        *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_b4,uStack_b8);
        iVar1 = *(int *)(param_1 + 0x60);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar21 = FloatVectorAdd(unaff_d10,uVar22,2);
          uVar19 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
          uStack_c0 = 0;
          uStack_c4 = 0;
          uStack_bc = 0;
          uVar21 = FloatVectorAdd(uVar14,uVar21,2);
          uVar19 = FloatVectorAdd(uVar16,uVar19,2);
          UnityEngine.Vector3::_ctor(&uStack_c4,(int)uVar21,(int)uVar19,0);
          *(undefined4 *)(iVar1 + 0x30) = uStack_bc;
          *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_c0,uStack_c4);
          iVar1 = *(int *)(param_1 + 0x60);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar22 = FloatVectorSub(uVar23,unaff_d12,2,0x20);
            uVar21 = FloatVectorAdd(unaff_d10,uVar20,2);
            uStack_cc = 0;
            uStack_d0 = 0;
            uVar16 = FloatVectorAdd(uVar16,uVar22,2);
            uStack_c8 = 0;
            uVar21 = FloatVectorAdd(uVar14,uVar21,2);
            UnityEngine.Vector3::_ctor(&uStack_d0,(int)uVar21,(int)uVar16,0);
            *(undefined4 *)(iVar1 + 0x3c) = uStack_c8;
            *(ulonglong *)(iVar1 + 0x34) = CONCAT44(uStack_cc,uStack_d0);
            goto LAB_000f6122;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  puVar10 = &uStack_140;
  uStack_140 = uVar14;
  uStack_138 = uVar16;
  uStack_130 = unaff_d10;
  uStack_128 = uVar22;
  uStack_120 = unaff_d12;
  uStack_118 = unaff_d14;
  iStack_110 = param_1;
  puStack_10c = unaff_r10;
  if (*(char *)(iVar1 + 0x38) == '\0') {
LAB_000f6204:
    if ((*(int *)(iVar1 + 0x30) == 0) ||
       (iVar6 = UnityEngine.Material::get_mainTexture(*(int *)(iVar1 + 0x30),0), iVar6 == 0))
    goto LAB_000f6750;
    func_0x00e97d5c(&uStack_148,4);
    uVar4 = (*(code *)*puStack_144)(uStack_148);
    if ((*(int *)(iVar1 + 0x30) == 0) ||
       (iVar6 = UnityEngine.Material::get_mainTexture(*(int *)(iVar1 + 0x30),0), iVar6 == 0))
    goto LAB_000f6750;
  }
  else {
    iVar6 = Res2DManager::GetInstance();
    if (iVar6 != 0) {
      puVar10 = *(undefined8 **)(iVar6 + 0x34);
    }
    if (iVar6 == 0 || puVar10 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar11 = *(uint *)(iVar1 + 0x34);
    if (*(uint *)((int)puVar10 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)((int)puVar10 + uVar11 * 4 + 0x10);
    iVar6 = 0;
    if (iVar7 != 0) {
      iVar6 = *(int *)(iVar7 + 0xc);
    }
    if ((iVar7 == 0 || iVar6 == 0) ||
       (iVar6 = UnityEngine.Material::get_mainTexture(iVar6,0), iVar6 == 0)) goto LAB_000f6750;
    func_0x00e97d5c(&uStack_148,4);
    uVar4 = (*(code *)*puStack_144)(uStack_148);
    iVar6 = Res2DManager::GetInstance();
    if (iVar6 != 0) {
      puVar10 = *(undefined8 **)(iVar6 + 0x34);
    }
    if (iVar6 == 0 || puVar10 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar11 = *(uint *)(iVar1 + 0x34);
    if (*(uint *)((int)puVar10 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)((int)puVar10 + uVar11 * 4 + 0x10);
    iVar6 = 0;
    if (iVar7 != 0) {
      iVar6 = *(int *)(iVar7 + 0xc);
    }
    if (iVar7 == 0 || iVar6 == 0) goto LAB_000f6750;
    iVar6 = UnityEngine.Material::get_mainTexture(iVar6,0);
    if (iVar6 == 0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c(&uStack_148,5);
  uVar3 = (*(code *)*puStack_144)(uStack_148);
  iVar6 = iVar1 + 0x3c;
  uVar21 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar21 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),1.0 / (float)uVar21);
  uVar14 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),1.0 / (float)uVar16);
  uVar4 = UnityEngine.Rect::get_xMin(iVar6,0);
  uVar3 = UnityEngine.Rect::get_xMax(iVar6,0);
  uVar8 = UnityEngine.Rect::get_yMax(iVar6,0);
  uVar15 = UnityEngine.Rect::get_yMin(iVar6,0);
  uVar19 = FloatVectorMult(uVar21,CONCAT44(uVar8,uVar8),2,0x20);
  iVar6 = *(int *)(iVar1 + 0x68);
  uVar21 = FloatVectorMult(uVar21,CONCAT44(uVar15,uVar15),2,0x20);
  uVar16 = FloatVectorMult(uVar14,CONCAT44(uVar3,uVar3),2,0x20);
  uVar22 = FloatVectorMult(uVar14,CONCAT44(uVar4,uVar4),2,0x20);
  uVar21 = FloatVectorSub(0x3f8000003f800000,uVar21,2,0x20);
  uVar14 = FloatVectorSub(0x3f8000003f800000,uVar19,2,0x20);
  uVar8 = (undefined4)uVar16;
  uVar3 = (undefined4)uVar14;
  uVar15 = (undefined4)uVar22;
  uVar4 = (undefined4)uVar21;
  if (*(char *)(iVar1 + 0x4c) == '\0') {
    if (*(char *)(iVar1 + 0x4d) == '\0') {
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_14c = 0;
        uStack_150 = 0;
        UnityEngine.Vector2::_ctor(&uStack_150,uVar15,uVar4,0);
        UnityEngine.Vector2::op_Implicit(&uStack_15c,0,uStack_150,uStack_14c,0);
        *(undefined4 *)(iVar6 + 0x18) = uStack_154;
        *(undefined8 *)(iVar6 + 0x10) = uStack_15c;
        iVar6 = *(int *)(iVar1 + 0x68);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_160 = 0;
          uStack_164 = 0;
          UnityEngine.Vector2::_ctor(&uStack_164,uVar8,uVar4,0);
          UnityEngine.Vector2::op_Implicit(&uStack_170,0,uStack_164,uStack_160,0);
          *(undefined4 *)(iVar6 + 0x24) = uStack_168;
          *(undefined8 *)(iVar6 + 0x1c) = uStack_170;
          iVar6 = *(int *)(iVar1 + 0x68);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_174 = 0;
            uStack_178 = 0;
            UnityEngine.Vector2::_ctor(&uStack_178,uVar8,uVar3,0);
            UnityEngine.Vector2::op_Implicit(&uStack_184,0,uStack_178,uStack_174,0);
            *(undefined4 *)(iVar6 + 0x30) = uStack_17c;
            *(undefined8 *)(iVar6 + 0x28) = uStack_184;
            iVar6 = *(int *)(iVar1 + 0x68);
            if (iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uStack_188 = 0;
              uStack_18c = 0;
              UnityEngine.Vector2::_ctor(&uStack_18c,uVar15,uVar3,0);
              UnityEngine.Vector2::op_Implicit(&uStack_198,0,uStack_18c,uStack_188,0);
              uStack_280 = uStack_190;
              uStack_288 = uStack_198;
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (iVar6 != 0) {
      if (*(int *)(iVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_1ec = 0;
      uStack_1f0 = 0;
      UnityEngine.Vector2::_ctor(&uStack_1f0,uVar15,uVar3,0);
      UnityEngine.Vector2::op_Implicit(&uStack_1fc,0,uStack_1f0,uStack_1ec,0);
      *(undefined4 *)(iVar6 + 0x18) = uStack_1f4;
      *(undefined8 *)(iVar6 + 0x10) = uStack_1fc;
      iVar6 = *(int *)(iVar1 + 0x68);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_200 = 0;
        uStack_204 = 0;
        UnityEngine.Vector2::_ctor(&uStack_204,uVar8,uVar3,0);
        UnityEngine.Vector2::op_Implicit(&uStack_210,0,uStack_204,uStack_200,0);
        *(undefined4 *)(iVar6 + 0x24) = uStack_208;
        *(undefined8 *)(iVar6 + 0x1c) = uStack_210;
        iVar6 = *(int *)(iVar1 + 0x68);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_214 = 0;
          uStack_218 = 0;
          UnityEngine.Vector2::_ctor(&uStack_218,uVar8,uVar4,0);
          UnityEngine.Vector2::op_Implicit(&uStack_224,0,uStack_218,uStack_214,0);
          *(undefined4 *)(iVar6 + 0x30) = uStack_21c;
          *(undefined8 *)(iVar6 + 0x28) = uStack_224;
          iVar6 = *(int *)(iVar1 + 0x68);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_228 = 0;
            uStack_22c = 0;
            UnityEngine.Vector2::_ctor(&uStack_22c,uVar15,uVar4,0);
            UnityEngine.Vector2::op_Implicit(&uStack_238,0,uStack_22c,uStack_228,0);
            uStack_280 = uStack_230;
            uStack_288 = uStack_238;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (*(char *)(iVar1 + 0x4d) == '\0') {
    if (iVar6 != 0) {
      if (*(int *)(iVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_19c = 0;
      uStack_1a0 = 0;
      UnityEngine.Vector2::_ctor(&uStack_1a0,uVar8,uVar4,0);
      UnityEngine.Vector2::op_Implicit(&uStack_1ac,0,uStack_1a0,uStack_19c,0);
      *(undefined4 *)(iVar6 + 0x18) = uStack_1a4;
      *(undefined8 *)(iVar6 + 0x10) = uStack_1ac;
      iVar6 = *(int *)(iVar1 + 0x68);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_1b0 = 0;
        uStack_1b4 = 0;
        UnityEngine.Vector2::_ctor(&uStack_1b4,uVar15,uVar4,0);
        UnityEngine.Vector2::op_Implicit(&uStack_1c0,0,uStack_1b4,uStack_1b0,0);
        *(undefined4 *)(iVar6 + 0x24) = uStack_1b8;
        *(undefined8 *)(iVar6 + 0x1c) = uStack_1c0;
        iVar6 = *(int *)(iVar1 + 0x68);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_1c4 = 0;
          uStack_1c8 = 0;
          UnityEngine.Vector2::_ctor(&uStack_1c8,uVar15,uVar3,0);
          UnityEngine.Vector2::op_Implicit(&uStack_1d4,0,uStack_1c8,uStack_1c4,0);
          *(undefined4 *)(iVar6 + 0x30) = uStack_1cc;
          *(undefined8 *)(iVar6 + 0x28) = uStack_1d4;
          iVar6 = *(int *)(iVar1 + 0x68);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_1d8 = 0;
            uStack_1dc = 0;
            UnityEngine.Vector2::_ctor(&uStack_1dc,uVar8,uVar3,0);
            UnityEngine.Vector2::op_Implicit(&uStack_1e8,0,uStack_1dc,uStack_1d8,0);
            uStack_280 = uStack_1e0;
            uStack_288 = uStack_1e8;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_23c = 0;
    uStack_240 = 0;
    UnityEngine.Vector2::_ctor(&uStack_240,uVar8,uVar3,0);
    UnityEngine.Vector2::op_Implicit(&uStack_24c,0,uStack_240,uStack_23c,0);
    *(undefined4 *)(iVar6 + 0x18) = uStack_244;
    *(undefined8 *)(iVar6 + 0x10) = uStack_24c;
    iVar6 = *(int *)(iVar1 + 0x68);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_250 = 0;
      uStack_254 = 0;
      UnityEngine.Vector2::_ctor(&uStack_254,uVar15,uVar3,0);
      UnityEngine.Vector2::op_Implicit(&uStack_260,0,uStack_254,uStack_250,0);
      *(undefined4 *)(iVar6 + 0x24) = uStack_258;
      *(undefined8 *)(iVar6 + 0x1c) = uStack_260;
      iVar6 = *(int *)(iVar1 + 0x68);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_264 = 0;
        uStack_268 = 0;
        UnityEngine.Vector2::_ctor(&uStack_268,uVar15,uVar4,0);
        UnityEngine.Vector2::op_Implicit(&uStack_274,0,uStack_268,uStack_264,0);
        *(undefined4 *)(iVar6 + 0x30) = uStack_26c;
        *(undefined8 *)(iVar6 + 0x28) = uStack_274;
        iVar6 = *(int *)(iVar1 + 0x68);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_278 = 0;
          uStack_27c = 0;
          UnityEngine.Vector2::_ctor(&uStack_27c,uVar8,uVar4,0);
          UnityEngine.Vector2::op_Implicit(&uStack_288,0,uStack_27c,uStack_278,0);
LAB_000f672a:
          *(undefined4 *)(iVar6 + 0x3c) = uStack_280;
          *(undefined8 *)(iVar6 + 0x34) = uStack_288;
          *(undefined1 *)(iVar1 + 0x6c) = 0;
          return 0;
        }
      }
    }
  }
LAB_000f6750:
  iVar1 = func_0x00e899f0();
  return *(undefined4 *)(iVar1 + 0xc);
}



// void Sprite__UpdateUV (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf2144

undefined4 Sprite::UpdateUV(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar7 = (int)register0x00000054 + -0x50;
  if (*(char *)(param_1 + 0x38) == '\0') {
LAB_000f6204:
    if ((*(int *)(param_1 + 0x30) == 0) ||
       (iVar7 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x30),0), iVar7 == 0))
    goto LAB_000f6750;
    func_0x00e97d5c(&uStack_58,4);
    uVar3 = (*(code *)*uStack_54)(uStack_58);
    if ((*(int *)(param_1 + 0x30) == 0) ||
       (iVar7 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x30),0), iVar7 == 0))
    goto LAB_000f6750;
  }
  else {
    iVar1 = Res2DManager::GetInstance();
    if (iVar1 != 0) {
      iVar7 = *(int *)(iVar1 + 0x34);
    }
    if (iVar1 == 0 || iVar7 == 0) goto LAB_000f6750;
    uVar8 = *(uint *)(param_1 + 0x34);
    if (*(uint *)(iVar7 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar7 + uVar8 * 4 + 0x10);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    if ((iVar2 == 0 || iVar1 == 0) ||
       (iVar1 = UnityEngine.Material::get_mainTexture(iVar1,0), iVar1 == 0)) goto LAB_000f6750;
    func_0x00e97d5c(&uStack_58,4);
    uVar3 = (*(code *)*uStack_54)(uStack_58);
    iVar1 = Res2DManager::GetInstance();
    if (iVar1 != 0) {
      iVar7 = *(int *)(iVar1 + 0x34);
    }
    if (iVar1 == 0 || iVar7 == 0) goto LAB_000f6750;
    uVar8 = *(uint *)(param_1 + 0x34);
    if (*(uint *)(iVar7 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar7 + uVar8 * 4 + 0x10);
    iVar7 = 0;
    if (iVar1 != 0) {
      iVar7 = *(int *)(iVar1 + 0xc);
    }
    if (iVar1 == 0 || iVar7 == 0) goto LAB_000f6750;
    iVar7 = UnityEngine.Material::get_mainTexture(iVar7,0);
    if (iVar7 == 0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c(&uStack_58,5);
  uVar4 = (*(code *)*uStack_54)(uStack_58);
  iVar7 = param_1 + 0x3c;
  uVar9 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar9 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),1.0 / (float)uVar9);
  uVar10 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),1.0 / (float)uVar10);
  uVar3 = UnityEngine.Rect::get_xMin(iVar7,0);
  uVar4 = UnityEngine.Rect::get_xMax(iVar7,0);
  uVar5 = UnityEngine.Rect::get_yMax(iVar7,0);
  uVar6 = UnityEngine.Rect::get_yMin(iVar7,0);
  uVar13 = FloatVectorMult(uVar9,CONCAT44(uVar5,uVar5),2,0x20);
  iVar7 = *(int *)(param_1 + 0x68);
  uVar9 = FloatVectorMult(uVar9,CONCAT44(uVar6,uVar6),2,0x20);
  uVar11 = FloatVectorMult(uVar10,CONCAT44(uVar4,uVar4),2,0x20);
  uVar12 = FloatVectorMult(uVar10,CONCAT44(uVar3,uVar3),2,0x20);
  uVar9 = FloatVectorSub(0x3f8000003f800000,uVar9,2,0x20);
  uVar10 = FloatVectorSub(0x3f8000003f800000,uVar13,2,0x20);
  uVar5 = (undefined4)uVar11;
  uVar4 = (undefined4)uVar10;
  uVar6 = (undefined4)uVar12;
  uVar3 = (undefined4)uVar9;
  if (*(char *)(param_1 + 0x4c) == '\0') {
    if (*(char *)(param_1 + 0x4d) == '\0') {
      if (iVar7 != 0) {
        if (*(int *)(iVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_5c = 0;
        uStack_60 = 0;
        UnityEngine.Vector2::_ctor(&uStack_60,uVar6,uVar3,0);
        UnityEngine.Vector2::op_Implicit(&uStack_6c,0,uStack_60,uStack_5c,0);
        *(undefined4 *)(iVar7 + 0x18) = uStack_64;
        *(undefined8 *)(iVar7 + 0x10) = uStack_6c;
        iVar7 = *(int *)(param_1 + 0x68);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_70 = 0;
          uStack_74 = 0;
          UnityEngine.Vector2::_ctor(&uStack_74,uVar5,uVar3,0);
          UnityEngine.Vector2::op_Implicit(&uStack_80,0,uStack_74,uStack_70,0);
          *(undefined4 *)(iVar7 + 0x24) = uStack_78;
          *(undefined8 *)(iVar7 + 0x1c) = uStack_80;
          iVar7 = *(int *)(param_1 + 0x68);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_84 = 0;
            uStack_88 = 0;
            UnityEngine.Vector2::_ctor(&uStack_88,uVar5,uVar4,0);
            UnityEngine.Vector2::op_Implicit(&uStack_94,0,uStack_88,uStack_84,0);
            *(undefined4 *)(iVar7 + 0x30) = uStack_8c;
            *(undefined8 *)(iVar7 + 0x28) = uStack_94;
            iVar7 = *(int *)(param_1 + 0x68);
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uStack_98 = 0;
              uStack_9c = 0;
              UnityEngine.Vector2::_ctor(&uStack_9c,uVar6,uVar4,0);
              UnityEngine.Vector2::op_Implicit(&uStack_a8,0,uStack_9c,uStack_98,0);
              uStack_190 = uStack_a0;
              uStack_198 = uStack_a8;
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_fc = 0;
      uStack_100 = 0;
      UnityEngine.Vector2::_ctor(&uStack_100,uVar6,uVar4,0);
      UnityEngine.Vector2::op_Implicit(&uStack_10c,0,uStack_100,uStack_fc,0);
      *(undefined4 *)(iVar7 + 0x18) = uStack_104;
      *(undefined8 *)(iVar7 + 0x10) = uStack_10c;
      iVar7 = *(int *)(param_1 + 0x68);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_110 = 0;
        uStack_114 = 0;
        UnityEngine.Vector2::_ctor(&uStack_114,uVar5,uVar4,0);
        UnityEngine.Vector2::op_Implicit(&uStack_120,0,uStack_114,uStack_110,0);
        *(undefined4 *)(iVar7 + 0x24) = uStack_118;
        *(undefined8 *)(iVar7 + 0x1c) = uStack_120;
        iVar7 = *(int *)(param_1 + 0x68);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_124 = 0;
          uStack_128 = 0;
          UnityEngine.Vector2::_ctor(&uStack_128,uVar5,uVar3,0);
          UnityEngine.Vector2::op_Implicit(&uStack_134,0,uStack_128,uStack_124,0);
          *(undefined4 *)(iVar7 + 0x30) = uStack_12c;
          *(undefined8 *)(iVar7 + 0x28) = uStack_134;
          iVar7 = *(int *)(param_1 + 0x68);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_138 = 0;
            uStack_13c = 0;
            UnityEngine.Vector2::_ctor(&uStack_13c,uVar6,uVar3,0);
            UnityEngine.Vector2::op_Implicit(&uStack_148,0,uStack_13c,uStack_138,0);
            uStack_190 = uStack_140;
            uStack_198 = uStack_148;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (*(char *)(param_1 + 0x4d) == '\0') {
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_ac = 0;
      uStack_b0 = 0;
      UnityEngine.Vector2::_ctor(&uStack_b0,uVar5,uVar3,0);
      UnityEngine.Vector2::op_Implicit(&uStack_bc,0,uStack_b0,uStack_ac,0);
      *(undefined4 *)(iVar7 + 0x18) = uStack_b4;
      *(undefined8 *)(iVar7 + 0x10) = uStack_bc;
      iVar7 = *(int *)(param_1 + 0x68);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_c0 = 0;
        uStack_c4 = 0;
        UnityEngine.Vector2::_ctor(&uStack_c4,uVar6,uVar3,0);
        UnityEngine.Vector2::op_Implicit(&uStack_d0,0,uStack_c4,uStack_c0,0);
        *(undefined4 *)(iVar7 + 0x24) = uStack_c8;
        *(undefined8 *)(iVar7 + 0x1c) = uStack_d0;
        iVar7 = *(int *)(param_1 + 0x68);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_d4 = 0;
          uStack_d8 = 0;
          UnityEngine.Vector2::_ctor(&uStack_d8,uVar6,uVar4,0);
          UnityEngine.Vector2::op_Implicit(&uStack_e4,0,uStack_d8,uStack_d4,0);
          *(undefined4 *)(iVar7 + 0x30) = uStack_dc;
          *(undefined8 *)(iVar7 + 0x28) = uStack_e4;
          iVar7 = *(int *)(param_1 + 0x68);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_e8 = 0;
            uStack_ec = 0;
            UnityEngine.Vector2::_ctor(&uStack_ec,uVar5,uVar4,0);
            UnityEngine.Vector2::op_Implicit(&uStack_f8,0,uStack_ec,uStack_e8,0);
            uStack_190 = uStack_f0;
            uStack_198 = uStack_f8;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_14c = 0;
    uStack_150 = 0;
    UnityEngine.Vector2::_ctor(&uStack_150,uVar5,uVar4,0);
    UnityEngine.Vector2::op_Implicit(&uStack_15c,0,uStack_150,uStack_14c,0);
    *(undefined4 *)(iVar7 + 0x18) = uStack_154;
    *(undefined8 *)(iVar7 + 0x10) = uStack_15c;
    iVar7 = *(int *)(param_1 + 0x68);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_160 = 0;
      uStack_164 = 0;
      UnityEngine.Vector2::_ctor(&uStack_164,uVar6,uVar4,0);
      UnityEngine.Vector2::op_Implicit(&uStack_170,0,uStack_164,uStack_160,0);
      *(undefined4 *)(iVar7 + 0x24) = uStack_168;
      *(undefined8 *)(iVar7 + 0x1c) = uStack_170;
      iVar7 = *(int *)(param_1 + 0x68);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_174 = 0;
        uStack_178 = 0;
        UnityEngine.Vector2::_ctor(&uStack_178,uVar6,uVar3,0);
        UnityEngine.Vector2::op_Implicit(&uStack_184,0,uStack_178,uStack_174,0);
        *(undefined4 *)(iVar7 + 0x30) = uStack_17c;
        *(undefined8 *)(iVar7 + 0x28) = uStack_184;
        iVar7 = *(int *)(param_1 + 0x68);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_188 = 0;
          uStack_18c = 0;
          UnityEngine.Vector2::_ctor(&uStack_18c,uVar5,uVar3,0);
          UnityEngine.Vector2::op_Implicit(&uStack_198,0,uStack_18c,uStack_188,0);
LAB_000f672a:
          *(undefined4 *)(iVar7 + 0x3c) = uStack_190;
          *(undefined8 *)(iVar7 + 0x34) = uStack_198;
          *(undefined1 *)(param_1 + 0x6c) = 0;
          return 0;
        }
      }
    }
  }
LAB_000f6750:
  iVar7 = func_0x00e899f0();
  return *(undefined4 *)(iVar7 + 0xc);
}



