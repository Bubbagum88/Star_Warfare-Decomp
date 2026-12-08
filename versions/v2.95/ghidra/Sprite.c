// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sprite__set_LoadMateMode (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0xedca4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_LoadMateMode(Sprite *__this,bool value,void *method)

{
  __this->m_bLoadMateMode = value;
  return;
}



// void Sprite__set_ScaleWithInt (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0xedcac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_ScaleWithInt(Sprite *__this,bool value,void *method)

{
  __this->m_bScaleWithInt = value;
  return;
}



// void Sprite__set_Material (Sprite_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0xedcf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Material(Sprite *__this,UnityEngine_Material *value,void *method)

{
  __this->m_Material = value;
  __this->m_UpdateUV = true;
  return;
}



// void Sprite__set_TextureRect (Sprite_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xedcfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_TextureRect(Sprite *__this,UnityEngine_Rect value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_TextureRect).m_XMin = (float)method;
  (__this->m_TextureRect).m_YMin = in_r2;
  (__this->m_TextureRect).m_Width = in_r3;
  (__this->m_TextureRect).m_Height = in_stack_00000000;
  __this->m_UpdateUV = true;
  return;
}



// void Sprite__set_Color (Sprite_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0xedd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Color(Sprite *__this,UnityEngine_Color value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_Color).r = (float)method;
  (__this->m_Color).g = in_r2;
  (__this->m_Color).b = in_r3;
  (__this->m_Color).a = in_stack_00000000;
  return;
}



// void Sprite___ctor (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf16c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::_ctor(Sprite *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 extraout_d1;
  UnityEngine_Rect __this_00;
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar6;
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
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141cd94 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x73);
    method = (void *)((ulonglong)uVar6 >> 0x20);
    uVar3 = (undefined4)uVar6;
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    cRam0141cd94 = '\x01';
  }
  func_0x00e87108(uVar3,method);
  pvVar2 = (void *)func_0x00e860a0(uVar3,4);
  __this->m_Vertices = pvVar2;
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3);
  pvVar2 = (void *)func_0x00e860a0(uVar3,4);
  __this->m_UV = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  UnityEngine.Vector2::get_zero(&fStack_1c,(void *)0x0);
  (__this->m_Position).x = fStack_1c;
  (__this->m_Position).y = fStack_18;
  __this_00._0_8_ = UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
  __this_00.m_Width = (float)(int)extraout_d1;
  __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__this->m_Size).y = fStack_20;
  (__this->m_Size).x = fStack_24;
  __this->m_MaterialId = -1;
  __this->m_Rotation = 0.0;
  __this->m_Layer = 0;
  __this->m_bLoadMateMode = true;
  fStack_34 = 0.0;
  UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&fStack_34);
  (__this->m_TextureRect).m_XMin = fStack_34;
  (__this->m_TextureRect).m_YMin = fStack_30;
  (__this->m_TextureRect).m_Width = fStack_2c;
  (__this->m_TextureRect).m_Height = fStack_28;
  __this->m_FlipX = false;
  __this->m_FlipY = false;
  UnityEngine.Color::get_white(&fStack_44,(void *)0x0);
  (__this->m_Color).r = fStack_44;
  (__this->m_Color).g = fStack_40;
  (__this->m_Color).b = fStack_3c;
  (__this->m_Color).a = fStack_38;
  pvVar2 = __this->m_Vertices;
  if (pvVar2 != (void *)0x0) {
    if (*(int *)((int)pvVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector3::get_zero(&uStack_50,(void *)0x0);
    *(undefined4 *)((int)pvVar2 + 0x18) = uStack_48;
    *(undefined8 *)((int)pvVar2 + 0x10) = uStack_50;
    pvVar2 = __this->m_Vertices;
    if (pvVar2 != (void *)0x0) {
      if (*(uint *)((int)pvVar2 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Vector3::get_zero(&uStack_5c,(void *)0x0);
      *(undefined4 *)((int)pvVar2 + 0x24) = uStack_54;
      *(undefined8 *)((int)pvVar2 + 0x1c) = uStack_5c;
      pvVar2 = __this->m_Vertices;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector3::get_zero(&uStack_68,(void *)0x0);
        *(undefined4 *)((int)pvVar2 + 0x30) = uStack_60;
        *(undefined8 *)((int)pvVar2 + 0x28) = uStack_68;
        pvVar2 = __this->m_Vertices;
        if (pvVar2 != (void *)0x0) {
          if (*(uint *)((int)pvVar2 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Vector3::get_zero(&uStack_74,(void *)0x0);
          *(undefined4 *)((int)pvVar2 + 0x3c) = uStack_6c;
          *(undefined8 *)((int)pvVar2 + 0x34) = uStack_74;
          __this->m_UpdateVertices = true;
          pvVar2 = __this->m_UV;
          if (pvVar2 != (void *)0x0) {
            if (*(int *)((int)pvVar2 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            UnityEngine.Vector3::get_zero(&uStack_80,(void *)0x0);
            *(undefined4 *)((int)pvVar2 + 0x18) = uStack_78;
            *(undefined8 *)((int)pvVar2 + 0x10) = uStack_80;
            pvVar2 = __this->m_UV;
            if (pvVar2 != (void *)0x0) {
              if (*(uint *)((int)pvVar2 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              UnityEngine.Vector3::get_zero(&uStack_8c,(void *)0x0);
              *(undefined4 *)((int)pvVar2 + 0x24) = uStack_84;
              *(undefined8 *)((int)pvVar2 + 0x1c) = uStack_8c;
              pvVar2 = __this->m_UV;
              if (pvVar2 != (void *)0x0) {
                if (*(uint *)((int)pvVar2 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                UnityEngine.Vector3::get_zero(&uStack_98,(void *)0x0);
                *(undefined4 *)((int)pvVar2 + 0x30) = uStack_90;
                *(undefined8 *)((int)pvVar2 + 0x28) = uStack_98;
                pvVar2 = __this->m_UV;
                if (pvVar2 != (void *)0x0) {
                  if (*(uint *)((int)pvVar2 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  UnityEngine.Vector3::get_zero(&uStack_a4,(void *)0x0);
                  *(undefined4 *)((int)pvVar2 + 0x3c) = uStack_9c;
                  *(undefined8 *)((int)pvVar2 + 0x34) = uStack_a4;
                  __this->m_UpdateUV = true;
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
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar3;
    cRam0141cd98 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,6);
  puVar1 = PTR_DAT_0127d838;
  **(undefined4 **)(*(int *)PTR_DAT_0127d838 + 0x50) = uVar3;
  iVar4 = **(int **)(*(int *)puVar1 + 0x50);
  if (iVar4 == 0) {
LAB_000f5a32:
    func_0x00e899f0();
    iVar5 = iVar4;
  }
  else {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      if (iVar5 == 0) goto LAB_000f5a32;
    }
    else {
      *(undefined4 *)(iVar4 + 0x10) = 0;
      iVar5 = iVar4;
    }
    iVar4 = iVar5;
    if (*(uint *)(iVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
    }
    *(undefined4 *)(iVar5 + 0x14) = 3;
    if (iVar4 == 0) goto LAB_000f5a32;
    if (*(uint *)(iVar4 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      if (iVar5 == 0) goto LAB_000f5a32;
    }
    else {
      *(undefined4 *)(iVar4 + 0x18) = 1;
      iVar5 = iVar4;
    }
    iVar4 = iVar5;
    if (*(uint *)(iVar5 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
    }
    *(undefined4 *)(iVar5 + 0x1c) = 3;
    if (iVar4 == 0) goto LAB_000f5a32;
    iVar5 = iVar4;
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar4 + 0x20) = 2;
      if (iVar5 != 0) goto LAB_000f5a3c;
      goto LAB_000f5a32;
    }
  }
  *(undefined4 *)(iVar5 + 0x20) = 2;
LAB_000f5a3c:
  if (*(uint *)(iVar5 + 0xc) < 6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)(iVar5 + 0x24) = 1;
  return;
}



// void Sprite___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xf191c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141cd98 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x164);
    method = PTR_DAT_0127d838;
    *(undefined4 *)PTR_DAT_0127d838 = uVar2;
    cRam0141cd98 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2,method);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::Finalize(Sprite *__this,void *method)

{
  return;
}



// UnitUI_o* Sprite__get_UI (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnitUI * Sprite::get_UI(Sprite *__this,void *method)

{
  return __this->m_ui;
}



// void Sprite__set_UI (Sprite_o* __this, UnitUI_o* value, const MethodInfo* method);
// RVA 0xf1a5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_UI(Sprite *__this,UnitUI *value,void *method)

{
  __this->m_ui = value;
  return;
}



// int32_t Sprite__get_FrameIdx (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_FrameIdx(Sprite *__this,void *method)

{
  return __this->m_frameIdx;
}



// void Sprite__set_FrameIdx (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf1a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FrameIdx(Sprite *__this,int value,void *method)

{
  __this->m_frameIdx = value;
  return;
}



// int32_t Sprite__get_ModuleIdx (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_ModuleIdx(Sprite *__this,void *method)

{
  return __this->m_moduleIdx;
}



// void Sprite__set_ModuleIdx (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf1a6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_ModuleIdx(Sprite *__this,int value,void *method)

{
  __this->m_moduleIdx = value;
  return;
}



// UnityEngine_Vector2_o Sprite__get_Size (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite::get_Size(Sprite *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x18);
  __this->klass = *(void **)((int)method + 0x14);
  __this->monitor = pvVar1;
  return in_d0;
}



// void Sprite__set_Size (Sprite_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf1a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Size(Sprite *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Size).x = (float)method;
  (__this->m_Size).y = in_r2;
  __this->m_UpdateVertices = true;
  return;
}



// UnityEngine_Vector2_o Sprite__get_Position (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite::get_Position(Sprite *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x20);
  __this->klass = *(void **)((int)method + 0x1c);
  __this->monitor = pvVar1;
  return in_d0;
}



// void Sprite__set_Position (Sprite_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf1a98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Position(Sprite *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Position).x = (float)method;
  (__this->m_Position).y = in_r2;
  __this->m_UpdateVertices = true;
  return;
}



// bool Sprite__get_ScaleWithInt (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1aa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite::get_ScaleWithInt(Sprite *__this,void *method)

{
  return __this->m_bScaleWithInt;
}



// float Sprite__get_Rotation (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sprite::get_Rotation(Sprite *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void Sprite__set_Rotation (Sprite_o* __this, float value, const MethodInfo* method);
// RVA 0xf1ab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Rotation(Sprite *__this,float value,void *method)

{
  __this->m_Rotation = (float)method;
  __this->m_UpdateVertices = true;
  return;
}



// int32_t Sprite__get_Layer (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_Layer(Sprite *__this,void *method)

{
  return __this->m_Layer;
}



// void Sprite__set_Layer (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf1ac4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Layer(Sprite *__this,int value,void *method)

{
  if ((uint)value < 0x10) {
    __this->m_Layer = value;
    __this->m_UpdateVertices = true;
  }
  return;
}



// UnityEngine_Material_o* Sprite__get_Material (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ad4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * Sprite::get_Material(Sprite *__this,void *method)

{
  return __this->m_Material;
}



// int32_t Sprite__get_MaterialID (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ad8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_MaterialID(Sprite *__this,void *method)

{
  return __this->m_MaterialId;
}



// void Sprite__set_MaterialID (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf1adc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_MaterialID(Sprite *__this,int value,void *method)

{
  __this->m_MaterialId = value;
  __this->m_UpdateUV = true;
  return;
}



// bool Sprite__get_LoadMateMode (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1ae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite::get_LoadMateMode(Sprite *__this,void *method)

{
  return __this->m_bLoadMateMode;
}



// UnityEngine_Rect_o Sprite__get_TextureRect (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect Sprite::get_TextureRect(Sprite *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x3c);
  uVar2 = *(undefined8 *)((int)method + 0x44);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_ui = (UnitUI *)(int)uVar2;
  __this->m_frameIdx = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// bool Sprite__get_FlipX (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1afc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite::get_FlipX(Sprite *__this,void *method)

{
  return __this->m_FlipX;
}



// void Sprite__set_FlipX (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0xf1b04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FlipX(Sprite *__this,bool value,void *method)

{
  __this->m_FlipX = value;
  __this->m_UpdateUV = true;
  return;
}



// bool Sprite__get_FlipY (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite::get_FlipY(Sprite *__this,void *method)

{
  return __this->m_FlipY;
}



// void Sprite__set_FlipY (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0xf1b18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FlipY(Sprite *__this,bool value,void *method)

{
  __this->m_FlipY = value;
  __this->m_UpdateUV = true;
  return;
}



// UnityEngine_Color_o Sprite__get_Color (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1b24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color Sprite::get_Color(Sprite *__this,void *method)

{
  UnityEngine_Color in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x50);
  uVar2 = *(undefined8 *)((int)method + 0x58);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_ui = (UnitUI *)(int)uVar2;
  __this->m_frameIdx = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// UnityEngine_Vector3_array* Sprite__get_Vertices (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_Vertices(Sprite *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_UpdateVertices != false) {
    func_0x00e97d5c(&uStack_14,4,__this);
    (*(code *)*puStack_10)(uStack_14);
  }
  return __this->m_Vertices;
}



// UnityEngine_Vector3_array* Sprite__get_UV (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1b58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_UV(Sprite *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_UpdateUV != false) {
    func_0x00e97d5c(&uStack_14,5,__this);
    (*(code *)*puStack_10)(uStack_14);
  }
  return __this->m_UV;
}



// System_Int32_array* Sprite__get_Triangles (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xf1b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_Triangles(void *__this,void *method)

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
  return (void *)**(undefined4 **)(iVar1 + 0x50);
}



// void Sprite__UpdateVertices (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1be4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::UpdateVertices(Sprite *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 v_01;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 v_02;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 v_03;
  UnityEngine_Vector2 __this_05;
  UnityEngine_Vector2 v_04;
  UnityEngine_Vector2 __this_06;
  UnityEngine_Vector2 v_05;
  UnityEngine_Vector2 __this_07;
  UnityEngine_Vector2 v_06;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector2 v_07;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector2 v_08;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector2 v_09;
  UnityEngine_Vector2 __this_11;
  UnityEngine_Vector2 v_10;
  UnityEngine_Vector2 __this_12;
  UnityEngine_Vector2 v_11;
  UnityEngine_Vector2 __this_13;
  UnityEngine_Vector2 v_12;
  UnityEngine_Vector2 __this_14;
  UnityEngine_Vector2 v_13;
  UnityEngine_Vector2 __this_15;
  UnityEngine_Vector2 v_14;
  UnityEngine_Vector3 __this_16;
  UnityEngine_Vector3 __this_17;
  UnityEngine_Vector3 __this_18;
  UnityEngine_Vector3 __this_19;
  UnityEngine_Vector3 __this_20;
  UnityEngine_Vector3 __this_21;
  UnityEngine_Vector3 __this_22;
  UnityEngine_Rect __this_23;
  UnityEngine_Rect __this_24;
  UnityEngine_Rect __this_25;
  UnityEngine_Rect __this_26;
  UnityEngine_Rect __this_27;
  UnityEngine_Rect __this_28;
  UnityEngine_Rect __this_29;
  UnityEngine_Rect __this_30;
  UnityEngine_Rect __this_31;
  UnityEngine_Rect __this_32;
  UnityEngine_Rect __this_33;
  UnityEngine_Rect __this_34;
  UnityEngine_Rect __this_35;
  UnityEngine_Rect __this_36;
  UnityEngine_Vector3 UVar1;
  int iVar2;
  undefined4 *puVar3;
  Res2DManager *pRVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *pUVar7;
  undefined4 uVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float *pfVar9;
  void *pvVar10;
  undefined8 *puVar11;
  uint uVar12;
  void *method_00;
  undefined4 *unaff_r10;
  float fVar13;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  float extraout_s0_31;
  float extraout_s0_32;
  float extraout_s0_33;
  float extraout_s0_34;
  float extraout_s0_35;
  float extraout_s0_36;
  float extraout_s0_37;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s1_53;
  float extraout_s1_54;
  float extraout_s1_55;
  float extraout_s1_56;
  undefined4 uVar14;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  float extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  float extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float fVar15;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float x;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float x_00;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float x_01;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float x_02;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float fVar16;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s3_44;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s7;
  undefined8 extraout_d3;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 unaff_d9;
  undefined4 uVar18;
  undefined8 unaff_d10;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  float fVar21;
  undefined8 unaff_d15;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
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
  Sprite *pSStack_110;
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
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141cda0 = '\x01';
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_70 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  pfVar9 = *(float **)(iVar2 + 0x50);
  uVar8 = 0x3f800000;
  uVar20 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  uVar18 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar14 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  if (*pfVar9 == 1.0) {
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)PTR_DAT_0127ccd8;
      pfVar9 = *(float **)(iVar2 + 0x50);
      uVar8 = extraout_s1;
    }
    if (pfVar9[1] != 1.0) goto LAB_000f5cce;
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (iVar2 == 0x470) {
      iVar2 = *(int *)PTR_DAT_0127ccd8;
      uVar8 = extraout_s1_00;
      goto LAB_000f5cce;
    }
    fVar21 = (__this->m_Size).x;
    fVar13 = (__this->m_Size).y;
    uVar17 = FloatVectorMult(CONCAT44(extraout_s3,fVar21),0x3f0000003f000000,2,0x20);
    uVar24 = FloatVectorMult(CONCAT44(extraout_s1_00,fVar13),0x3f0000003f000000,2,0x20);
    uVar17 = FloatVectorSub(CONCAT44(extraout_s5,(__this->m_Position).x),uVar17,2,0x20);
    uVar24 = FloatVectorSub(CONCAT44(extraout_s7,(__this->m_Position).y),uVar24,2,0x20);
    uVar19 = FPToFixed(uVar17,0,0,3,0x20);
    uVar17 = FPToFixed(uVar24,0,0,3,0x20);
    uVar24 = FixedToFP(uVar19,0,0,0,0x20);
    uVar17 = FixedToFP(uVar17,0,0,0,0x20);
    __this_23.m_YMin = (float)extraout_s1_00;
    __this_23.m_XMin = fVar13;
    __this_23.m_Width = fVar21;
    __this_23.m_Height = extraout_s3;
    UnityEngine.Rect::_ctor
              (__this_23,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),(float)uVar17,
               (float)((ulonglong)uVar17 >> 0x20),&uStack_70);
    uVar22 = CONCAT44(uVar20,(__this->m_Size).x);
    uVar25 = CONCAT44(uVar14,(__this->m_Size).y);
    uVar17 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(__this->m_Position).x);
    uVar19 = CONCAT44(uVar18,(__this->m_Position).y);
    uVar8 = extraout_s1_03;
    uVar18 = extraout_s2_00;
    fVar13 = extraout_s3_01;
  }
  else {
LAB_000f5cce:
    unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),(__this->m_Position).x);
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)PTR_DAT_0127ccd8;
      uVar8 = extraout_s1_01;
    }
    puVar3 = *(undefined4 **)(iVar2 + 0x50);
    unaff_d12 = 0x3f0000003f000000;
    fVar13 = (__this->m_Size).y;
    fVar21 = (__this->m_Position).y;
    uVar19 = CONCAT44(uVar20,*puVar3);
    uVar17 = CONCAT44(uVar18,puVar3[1]);
    uVar22 = FloatVectorMult(uVar19,CONCAT44(uVar8,(__this->m_Size).x),2,0x20);
    uVar18 = puVar3[2];
    uVar20 = puVar3[3];
    uVar23 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar18),0x3f0000003f000000
                             ,2,0x20);
    uVar24 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar26 = FloatVectorSub(unaff_d14,uVar25,2,0x20);
    uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
    uVar25 = FloatVectorMult(CONCAT44(uVar14,uVar20),0x3f0000003f000000,2,0x20);
    uVar19 = FloatVectorMult(uVar19,uVar26,2,0x20);
    uVar25 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),fVar21),uVar25,2,0x20);
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar26 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar27 = FloatVectorMult(uVar17,uVar25,2,0x20);
    uVar25 = FloatVectorMult(uVar17,CONCAT44(uVar8,fVar13),2,0x20);
    uVar17 = FloatVectorAdd(uVar19,uVar24,2);
    uVar19 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
    uVar24 = FloatVectorSub(uVar17,uVar23,2,0x20);
    uVar8 = (undefined4)uVar24;
    uVar18 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar19 = FloatVectorAdd(uVar27,uVar19,2);
    uVar23 = FloatVectorMult(uVar25,0xbf000000bf000000,2,0x20);
    if (__this->m_bScaleWithInt == false) {
      uVar24 = FloatVectorAdd(uVar19,uVar23,2);
      uVar14 = (undefined4)uVar24;
      fVar13 = (float)((ulonglong)uVar24 >> 0x20);
      uVar24 = extraout_d2;
    }
    else {
      uVar23 = FloatVectorAdd(uVar19,uVar23,2);
      uVar24 = FPToFixed(uVar24,0,0,3,0x20);
      uVar26 = FPToFixed(uVar22,0,0,3,0x20);
      uVar23 = FPToFixed(uVar23,0,0,3,0x20);
      FixedToFP(uVar24,0,0,0,0x20);
      uVar24 = FixedToFP(uVar26,0,0,0,0x20);
      uVar14 = (undefined4)uVar24;
      fVar13 = (float)((ulonglong)uVar24 >> 0x20);
      uVar24 = FixedToFP(uVar23,0,0,0,0x20);
      uVar23 = FPToFixed(uVar25,0,0,3,0x20);
      uVar23 = FixedToFP(uVar23,0,0,0,0x20);
      uVar8 = (undefined4)uVar23;
      uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
    }
    __this_24.m_YMin = (float)uVar18;
    __this_24.m_XMin = (float)uVar8;
    __this_24.m_Width = (float)uVar14;
    __this_24.m_Height = fVar13;
    UnityEngine.Rect::_ctor
              (__this_24,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),(float)extraout_d3,
               (float)((ulonglong)extraout_d3 >> 0x20),&uStack_70);
    uVar8 = extraout_s1_02;
    uVar18 = extraout_s2;
    fVar13 = extraout_s3_00;
    unaff_d10 = uVar22;
  }
  fVar21 = __this->m_Rotation;
  if (fVar21 == 0.0) {
    pvVar10 = __this->m_Vertices;
    if (pvVar10 != (void *)0x0) {
      if (*(int *)((int)pvVar10 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar21 = extraout_s0;
        uVar8 = extraout_s1_04;
        uVar18 = extraout_s2_01;
        fVar13 = extraout_s3_02;
      }
      unaff_r10 = &uStack_70;
      __this_25.m_YMin = (float)uVar8;
      __this_25.m_XMin = fVar21;
      __this_25.m_Width = (float)uVar18;
      __this_25.m_Height = fVar13;
      fVar13 = UnityEngine.Rect::get_xMin(__this_25,unaff_r10);
      __this_26.m_YMin = (float)extraout_s1_05;
      __this_26.m_XMin = fVar13;
      __this_26.m_Width = (float)extraout_s2_02;
      __this_26.m_Height = extraout_s3_03;
      fVar13 = UnityEngine.Rect::get_yMax(__this_26,unaff_r10);
      uStack_78 = 0;
      uStack_7c = 0;
      uStack_74 = 0;
      __this_19.y = (float)extraout_s1_06;
      __this_19.x = fVar13;
      __this_19.z = extraout_s2_03;
      UnityEngine.Vector3::_ctor
                (__this_19,x,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                 &uStack_7c);
      *(undefined4 *)((int)pvVar10 + 0x18) = uStack_74;
      *(ulonglong *)((int)pvVar10 + 0x10) = CONCAT44(uStack_78,uStack_7c);
      pvVar10 = __this->m_Vertices;
      if (pvVar10 != (void *)0x0) {
        uVar8 = extraout_s0_00;
        uVar18 = extraout_s1_07;
        uVar14 = extraout_s2_04;
        fVar13 = extraout_s3_04;
        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = extraout_s0_01;
          uVar18 = extraout_s1_08;
          uVar14 = extraout_s2_05;
          fVar13 = extraout_s3_05;
        }
        unaff_r10 = &uStack_70;
        __this_27.m_YMin = (float)uVar18;
        __this_27.m_XMin = (float)uVar8;
        __this_27.m_Width = (float)uVar14;
        __this_27.m_Height = fVar13;
        fVar13 = UnityEngine.Rect::get_xMax(__this_27,unaff_r10);
        __this_28.m_YMin = (float)extraout_s1_09;
        __this_28.m_XMin = fVar13;
        __this_28.m_Width = (float)extraout_s2_06;
        __this_28.m_Height = extraout_s3_06;
        fVar13 = UnityEngine.Rect::get_yMax(__this_28,unaff_r10);
        uStack_84 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        __this_20.y = (float)extraout_s1_10;
        __this_20.x = fVar13;
        __this_20.z = extraout_s2_07;
        UnityEngine.Vector3::_ctor
                  (__this_20,x_00,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                   &uStack_88);
        *(undefined4 *)((int)pvVar10 + 0x24) = uStack_80;
        *(ulonglong *)((int)pvVar10 + 0x1c) = CONCAT44(uStack_84,uStack_88);
        pvVar10 = __this->m_Vertices;
        if (pvVar10 != (void *)0x0) {
          uVar8 = extraout_s0_02;
          uVar18 = extraout_s1_11;
          uVar14 = extraout_s2_08;
          fVar13 = extraout_s3_07;
          if (*(uint *)((int)pvVar10 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = extraout_s0_03;
            uVar18 = extraout_s1_12;
            uVar14 = extraout_s2_09;
            fVar13 = extraout_s3_08;
          }
          unaff_r10 = &uStack_70;
          __this_29.m_YMin = (float)uVar18;
          __this_29.m_XMin = (float)uVar8;
          __this_29.m_Width = (float)uVar14;
          __this_29.m_Height = fVar13;
          fVar13 = UnityEngine.Rect::get_xMax(__this_29,unaff_r10);
          __this_30.m_YMin = (float)extraout_s1_13;
          __this_30.m_XMin = fVar13;
          __this_30.m_Width = (float)extraout_s2_10;
          __this_30.m_Height = extraout_s3_09;
          fVar13 = UnityEngine.Rect::get_yMin(__this_30,unaff_r10);
          uStack_90 = 0;
          uStack_94 = 0;
          uStack_8c = 0;
          __this_21.y = (float)extraout_s1_14;
          __this_21.x = fVar13;
          __this_21.z = extraout_s2_11;
          UnityEngine.Vector3::_ctor
                    (__this_21,x_01,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20)
                     ,&uStack_94);
          *(undefined4 *)((int)pvVar10 + 0x30) = uStack_8c;
          *(ulonglong *)((int)pvVar10 + 0x28) = CONCAT44(uStack_90,uStack_94);
          pvVar10 = __this->m_Vertices;
          if (pvVar10 != (void *)0x0) {
            uVar8 = extraout_s0_04;
            uVar18 = extraout_s1_15;
            uVar14 = extraout_s2_12;
            fVar13 = extraout_s3_10;
            if (*(uint *)((int)pvVar10 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = extraout_s0_05;
              uVar18 = extraout_s1_16;
              uVar14 = extraout_s2_13;
              fVar13 = extraout_s3_11;
            }
            __this_35.m_YMin = (float)uVar18;
            __this_35.m_XMin = (float)uVar8;
            __this_35.m_Width = (float)uVar14;
            __this_35.m_Height = fVar13;
            fVar13 = UnityEngine.Rect::get_xMin(__this_35,&uStack_70);
            __this_36.m_YMin = (float)extraout_s1_17;
            __this_36.m_XMin = fVar13;
            __this_36.m_Width = (float)extraout_s2_14;
            __this_36.m_Height = extraout_s3_12;
            fVar13 = UnityEngine.Rect::get_yMin(__this_36,&uStack_70);
            uStack_9c = 0;
            uStack_a0 = 0;
            uStack_98 = 0;
            __this_22.y = (float)extraout_s1_18;
            __this_22.x = fVar13;
            __this_22.z = extraout_s2_15;
            UnityEngine.Vector3::_ctor
                      (__this_22,x_02,(float)extraout_d2_03,
                       (float)((ulonglong)extraout_d2_03 >> 0x20),&uStack_a0);
            *(undefined4 *)((int)pvVar10 + 0x3c) = uStack_98;
            *(ulonglong *)((int)pvVar10 + 0x34) = CONCAT44(uStack_9c,uStack_a0);
LAB_000f6122:
            __this->m_UpdateVertices = false;
            return;
          }
        }
      }
    }
  }
  else {
    unaff_d10 = 0x3f0000003f000000;
    fVar13 = (float)_sinf(fVar21);
    fVar21 = (float)_cosf(fVar21);
    pvVar10 = __this->m_Vertices;
    if (pvVar10 != (void *)0x0) {
      uVar24 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
      unaff_d14 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
      uVar25 = CONCAT44(fVar21,fVar21);
      uVar8 = extraout_s1_19;
      fVar15 = extraout_s4;
      fVar16 = extraout_s5_00;
      if (*(int *)((int)pvVar10 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = extraout_s1_20;
        fVar15 = extraout_s4_00;
        fVar16 = extraout_s5_01;
      }
      fVar21 = -((float)unaff_d14 * fVar21);
      uVar23 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),-((float)unaff_d14 * fVar13));
      uStack_a8 = 0;
      unaff_d10 = FloatVectorMult(uVar24,CONCAT44(fVar13,fVar13),2,0x20);
      uStack_ac = 0;
      unaff_d12 = FloatVectorMult(uVar24,uVar25,2,0x20);
      uStack_a4 = 0;
      uVar24 = FloatVectorSub(CONCAT44(uVar8,fVar21),unaff_d10,2,0x20);
      uVar22 = FloatVectorAdd(uVar23,unaff_d12,2);
      uVar24 = FloatVectorAdd(uVar17,uVar24,2);
      uVar22 = FloatVectorAdd(uVar19,uVar22,2);
      UVar1.z = (float)uVar22;
      UVar1.x = (float)(int)uVar24;
      UVar1.y = (float)(int)((ulonglong)uVar24 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar1,(float)((ulonglong)uVar22 >> 0x20),fVar15,fVar16,&uStack_ac);
      *(undefined4 *)((int)pvVar10 + 0x18) = uStack_a4;
      *(ulonglong *)((int)pvVar10 + 0x10) = CONCAT44(uStack_a8,uStack_ac);
      pvVar10 = __this->m_Vertices;
      if (pvVar10 != (void *)0x0) {
        fVar15 = extraout_s4_01;
        fVar16 = extraout_s5_02;
        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar15 = extraout_s4_02;
          fVar16 = extraout_s5_03;
        }
        uVar25 = FloatVectorMult(unaff_d14,uVar25,2,0x20);
        unaff_d14 = FloatVectorMult(unaff_d14,CONCAT44(fVar13,fVar13),2,0x20);
        uStack_b4 = 0;
        uStack_b8 = 0;
        uStack_b0 = 0;
        uVar24 = FloatVectorSub(uVar25,unaff_d10,2,0x20);
        uVar22 = FloatVectorAdd(unaff_d14,unaff_d12,2);
        uVar24 = FloatVectorAdd(uVar17,uVar24,2);
        uVar22 = FloatVectorAdd(uVar19,uVar22,2);
        __this_16.z = (float)uVar22;
        __this_16.x = (float)(int)uVar24;
        __this_16.y = (float)(int)((ulonglong)uVar24 >> 0x20);
        UnityEngine.Vector3::_ctor
                  (__this_16,(float)((ulonglong)uVar22 >> 0x20),fVar15,fVar16,&uStack_b8);
        *(undefined4 *)((int)pvVar10 + 0x24) = uStack_b0;
        *(ulonglong *)((int)pvVar10 + 0x1c) = CONCAT44(uStack_b4,uStack_b8);
        pvVar10 = __this->m_Vertices;
        if (pvVar10 != (void *)0x0) {
          fVar13 = extraout_s4_03;
          fVar15 = extraout_s5_04;
          if (*(uint *)((int)pvVar10 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar13 = extraout_s4_04;
            fVar15 = extraout_s5_05;
          }
          uVar24 = FloatVectorAdd(unaff_d10,uVar25,2);
          uVar22 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
          uStack_c0 = 0;
          uStack_c4 = 0;
          uStack_bc = 0;
          uVar24 = FloatVectorAdd(uVar17,uVar24,2);
          uVar22 = FloatVectorAdd(uVar19,uVar22,2);
          __this_17.z = (float)uVar22;
          __this_17.x = (float)(int)uVar24;
          __this_17.y = (float)(int)((ulonglong)uVar24 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_17,(float)((ulonglong)uVar22 >> 0x20),fVar13,fVar15,&uStack_c4);
          *(undefined4 *)((int)pvVar10 + 0x30) = uStack_bc;
          *(ulonglong *)((int)pvVar10 + 0x28) = CONCAT44(uStack_c0,uStack_c4);
          pvVar10 = __this->m_Vertices;
          if (pvVar10 != (void *)0x0) {
            fVar13 = extraout_s4_05;
            fVar15 = extraout_s5_06;
            if (*(uint *)((int)pvVar10 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar13 = extraout_s4_06;
              fVar15 = extraout_s5_07;
            }
            uVar25 = FloatVectorSub(uVar23,unaff_d12,2,0x20);
            uVar24 = FloatVectorAdd(unaff_d10,CONCAT44(uVar8,fVar21),2);
            uStack_cc = 0;
            uStack_d0 = 0;
            uVar19 = FloatVectorAdd(uVar19,uVar25,2);
            uStack_c8 = 0;
            uVar24 = FloatVectorAdd(uVar17,uVar24,2);
            __this_18.z = (float)uVar19;
            __this_18.x = (float)(int)uVar24;
            __this_18.y = (float)(int)((ulonglong)uVar24 >> 0x20);
            UnityEngine.Vector3::_ctor
                      (__this_18,(float)((ulonglong)uVar19 >> 0x20),fVar13,fVar15,&uStack_d0);
            *(undefined4 *)((int)pvVar10 + 0x3c) = uStack_c8;
            *(ulonglong *)((int)pvVar10 + 0x34) = CONCAT44(uStack_cc,uStack_d0);
            goto LAB_000f6122;
          }
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  iVar2 = (int)uVar24;
  puVar11 = &uStack_140;
  uStack_140 = uVar17;
  uStack_138 = uVar19;
  uStack_130 = unaff_d10;
  uStack_128 = uVar25;
  uStack_120 = unaff_d12;
  uStack_118 = unaff_d14;
  pSStack_110 = __this;
  puStack_10c = unaff_r10;
  if ((void *)(uint)*(byte *)(iVar2 + 0x38) == (void *)0x0) {
LAB_000f6204:
    if ((*(UnityEngine_Material **)(iVar2 + 0x30) == (UnityEngine_Material *)0x0) ||
       (pUVar7 = UnityEngine.Material::get_mainTexture
                           (*(UnityEngine_Material **)(iVar2 + 0x30),(void *)0x0),
       pUVar7 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c(&uStack_148,4);
    pvVar10 = (void *)(*(code *)*puStack_144)(uStack_148);
    if ((*(UnityEngine_Material **)(iVar2 + 0x30) == (UnityEngine_Material *)0x0) ||
       (pUVar7 = UnityEngine.Material::get_mainTexture
                           (*(UnityEngine_Material **)(iVar2 + 0x30),(void *)0x0),
       pUVar7 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
  }
  else {
    pRVar4 = Res2DManager::GetInstance
                       ((void *)(uint)*(byte *)(iVar2 + 0x38),(void *)((ulonglong)uVar24 >> 0x20));
    if (pRVar4 != (Res2DManager *)0x0) {
      puVar11 = pRVar4->vMaterial;
    }
    if (pRVar4 == (Res2DManager *)0x0 || puVar11 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar12 = *(uint *)(iVar2 + 0x34);
    if (*(uint *)((int)puVar11 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)((int)puVar11 + uVar12 * 4 + 0x10);
    pUVar6 = (UnityEngine_Material *)0x0;
    if (iVar5 != 0) {
      pUVar6 = *(UnityEngine_Material **)(iVar5 + 0xc);
    }
    if ((iVar5 == 0 || pUVar6 == (UnityEngine_Material *)0x0) ||
       (pUVar7 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
       pUVar7 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c(&uStack_148,4);
    uVar24 = (*(code *)*puStack_144)(uStack_148);
    pvVar10 = (void *)uVar24;
    pRVar4 = Res2DManager::GetInstance(pvVar10,(void *)((ulonglong)uVar24 >> 0x20));
    if (pRVar4 != (Res2DManager *)0x0) {
      puVar11 = pRVar4->vMaterial;
    }
    if (pRVar4 == (Res2DManager *)0x0 || puVar11 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar12 = *(uint *)(iVar2 + 0x34);
    if (*(uint *)((int)puVar11 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)((int)puVar11 + uVar12 * 4 + 0x10);
    pUVar6 = (UnityEngine_Material *)0x0;
    if (iVar5 != 0) {
      pUVar6 = *(UnityEngine_Material **)(iVar5 + 0xc);
    }
    if (iVar5 == 0 || pUVar6 == (UnityEngine_Material *)0x0) goto LAB_000f6750;
    pUVar7 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0);
    if (pUVar7 == (UnityEngine_Texture *)0x0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c(&uStack_148,5);
  uVar8 = (*(code *)*puStack_144)(uStack_148);
  method_00 = (void *)(iVar2 + 0x3c);
  uVar24 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
  uVar19 = FixedToFP(CONCAT44(pvVar10,pvVar10),0,0,0,0x20);
  uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),1.0 / (float)uVar24);
  uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),1.0 / (float)uVar19);
  __this_31.m_Width = (float)uVar19;
  __this_31.m_XMin = (float)(int)uVar24;
  __this_31.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
  __this_31.m_Height = (float)((ulonglong)uVar19 >> 0x20);
  fVar13 = UnityEngine.Rect::get_xMin(__this_31,method_00);
  __this_32.m_YMin = (float)extraout_s1_21;
  __this_32.m_XMin = fVar13;
  __this_32.m_Width = (float)extraout_s2_16;
  __this_32.m_Height = extraout_s3_13;
  fVar13 = UnityEngine.Rect::get_xMax(__this_32,method_00);
  __this_33.m_YMin = (float)extraout_s1_22;
  __this_33.m_XMin = fVar13;
  __this_33.m_Width = (float)extraout_s2_17;
  __this_33.m_Height = extraout_s3_14;
  fVar13 = UnityEngine.Rect::get_yMax(__this_33,method_00);
  __this_34.m_YMin = (float)extraout_s1_23;
  __this_34.m_XMin = fVar13;
  __this_34.m_Width = (float)extraout_s2_18;
  __this_34.m_Height = extraout_s3_15;
  fVar13 = UnityEngine.Rect::get_yMin(__this_34,method_00);
  uVar19 = FloatVectorMult(uVar17,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  iVar5 = *(int *)(iVar2 + 0x68);
  uVar24 = FloatVectorMult(uVar17,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
  FloatVectorMult(uVar25,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
  FloatVectorMult(uVar25,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar24,2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar19,2,0x20);
  if (*(char *)(iVar2 + 0x4c) == '\0') {
    if (*(char *)(iVar2 + 0x4d) == '\0') {
      if (iVar5 != 0) {
        fVar21 = extraout_s1_24;
        fVar15 = extraout_s2_19;
        fVar16 = extraout_s3_16;
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar13 = extraout_s0_30;
          fVar21 = extraout_s1_49;
          fVar15 = extraout_s2_32;
          fVar16 = extraout_s3_38;
        }
        uStack_14c = 0;
        uStack_150 = 0;
        __this_00.y = fVar21;
        __this_00.x = fVar13;
        UnityEngine.Vector2::_ctor(__this_00,fVar15,fVar16,&uStack_150);
        v.y = extraout_s1_50;
        v.x = extraout_s0_31;
        UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_15c,v,(void *)0x0);
        fVar13 = UVar1.x;
        fVar21 = UVar1.y;
        fVar15 = UVar1.z;
        *(undefined4 *)(iVar5 + 0x18) = uStack_154;
        *(undefined8 *)(iVar5 + 0x10) = uStack_15c;
        iVar5 = *(int *)(iVar2 + 0x68);
        if (iVar5 != 0) {
          fVar16 = extraout_s3_39;
          if (*(uint *)(iVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar13 = extraout_s0_32;
            fVar21 = extraout_s1_51;
            fVar15 = extraout_s2_33;
            fVar16 = extraout_s3_40;
          }
          uStack_160 = 0;
          uStack_164 = 0;
          __this_01.y = fVar21;
          __this_01.x = fVar13;
          UnityEngine.Vector2::_ctor(__this_01,fVar15,fVar16,&uStack_164);
          v_00.y = extraout_s1_52;
          v_00.x = extraout_s0_33;
          UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_170,v_00,(void *)0x0);
          fVar13 = UVar1.x;
          fVar21 = UVar1.y;
          fVar15 = UVar1.z;
          *(undefined4 *)(iVar5 + 0x24) = uStack_168;
          *(undefined8 *)(iVar5 + 0x1c) = uStack_170;
          iVar5 = *(int *)(iVar2 + 0x68);
          if (iVar5 != 0) {
            fVar16 = extraout_s3_41;
            if (*(uint *)(iVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar13 = extraout_s0_34;
              fVar21 = extraout_s1_53;
              fVar15 = extraout_s2_34;
              fVar16 = extraout_s3_42;
            }
            uStack_174 = 0;
            uStack_178 = 0;
            __this_02.y = fVar21;
            __this_02.x = fVar13;
            UnityEngine.Vector2::_ctor(__this_02,fVar15,fVar16,&uStack_178);
            v_01.y = extraout_s1_54;
            v_01.x = extraout_s0_35;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_184,v_01,(void *)0x0);
            fVar13 = UVar1.x;
            fVar21 = UVar1.y;
            fVar15 = UVar1.z;
            *(undefined4 *)(iVar5 + 0x30) = uStack_17c;
            *(undefined8 *)(iVar5 + 0x28) = uStack_184;
            iVar5 = *(int *)(iVar2 + 0x68);
            if (iVar5 != 0) {
              fVar16 = extraout_s3_43;
              if (*(uint *)(iVar5 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar13 = extraout_s0_36;
                fVar21 = extraout_s1_55;
                fVar15 = extraout_s2_35;
                fVar16 = extraout_s3_44;
              }
              uStack_188 = 0;
              uStack_18c = 0;
              __this_03.y = fVar21;
              __this_03.x = fVar13;
              UnityEngine.Vector2::_ctor(__this_03,fVar15,fVar16,&uStack_18c);
              v_02.y = extraout_s1_56;
              v_02.x = extraout_s0_37;
              UnityEngine.Vector2::op_Implicit(&uStack_198,v_02,(void *)0x0);
              uStack_280 = uStack_190;
              uStack_288 = uStack_198;
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (iVar5 != 0) {
      fVar21 = extraout_s1_24;
      fVar15 = extraout_s2_19;
      fVar16 = extraout_s3_16;
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar13 = extraout_s0_14;
        fVar21 = extraout_s1_33;
        fVar15 = extraout_s2_24;
        fVar16 = extraout_s3_24;
      }
      uStack_1ec = 0;
      uStack_1f0 = 0;
      __this_04.y = fVar21;
      __this_04.x = fVar13;
      UnityEngine.Vector2::_ctor(__this_04,fVar15,fVar16,&uStack_1f0);
      v_03.y = extraout_s1_34;
      v_03.x = extraout_s0_15;
      UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_1fc,v_03,(void *)0x0);
      fVar13 = UVar1.x;
      fVar21 = UVar1.y;
      fVar15 = UVar1.z;
      *(undefined4 *)(iVar5 + 0x18) = uStack_1f4;
      *(undefined8 *)(iVar5 + 0x10) = uStack_1fc;
      iVar5 = *(int *)(iVar2 + 0x68);
      if (iVar5 != 0) {
        fVar16 = extraout_s3_25;
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar13 = extraout_s0_16;
          fVar21 = extraout_s1_35;
          fVar15 = extraout_s2_25;
          fVar16 = extraout_s3_26;
        }
        uStack_200 = 0;
        uStack_204 = 0;
        __this_05.y = fVar21;
        __this_05.x = fVar13;
        UnityEngine.Vector2::_ctor(__this_05,fVar15,fVar16,&uStack_204);
        v_04.y = extraout_s1_36;
        v_04.x = extraout_s0_17;
        UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_210,v_04,(void *)0x0);
        fVar13 = UVar1.x;
        fVar21 = UVar1.y;
        fVar15 = UVar1.z;
        *(undefined4 *)(iVar5 + 0x24) = uStack_208;
        *(undefined8 *)(iVar5 + 0x1c) = uStack_210;
        iVar5 = *(int *)(iVar2 + 0x68);
        if (iVar5 != 0) {
          fVar16 = extraout_s3_27;
          if (*(uint *)(iVar5 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar13 = extraout_s0_18;
            fVar21 = extraout_s1_37;
            fVar15 = extraout_s2_26;
            fVar16 = extraout_s3_28;
          }
          uStack_214 = 0;
          uStack_218 = 0;
          __this_06.y = fVar21;
          __this_06.x = fVar13;
          UnityEngine.Vector2::_ctor(__this_06,fVar15,fVar16,&uStack_218);
          v_05.y = extraout_s1_38;
          v_05.x = extraout_s0_19;
          UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_224,v_05,(void *)0x0);
          fVar13 = UVar1.x;
          fVar21 = UVar1.y;
          fVar15 = UVar1.z;
          *(undefined4 *)(iVar5 + 0x30) = uStack_21c;
          *(undefined8 *)(iVar5 + 0x28) = uStack_224;
          iVar5 = *(int *)(iVar2 + 0x68);
          if (iVar5 != 0) {
            fVar16 = extraout_s3_29;
            if (*(uint *)(iVar5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar13 = extraout_s0_20;
              fVar21 = extraout_s1_39;
              fVar15 = extraout_s2_27;
              fVar16 = extraout_s3_30;
            }
            uStack_228 = 0;
            uStack_22c = 0;
            __this_07.y = fVar21;
            __this_07.x = fVar13;
            UnityEngine.Vector2::_ctor(__this_07,fVar15,fVar16,&uStack_22c);
            v_06.y = extraout_s1_40;
            v_06.x = extraout_s0_21;
            UnityEngine.Vector2::op_Implicit(&uStack_238,v_06,(void *)0x0);
            uStack_280 = uStack_230;
            uStack_288 = uStack_238;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (*(char *)(iVar2 + 0x4d) == '\0') {
    if (iVar5 != 0) {
      fVar21 = extraout_s1_24;
      fVar15 = extraout_s2_19;
      fVar16 = extraout_s3_16;
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar13 = extraout_s0_22;
        fVar21 = extraout_s1_41;
        fVar15 = extraout_s2_28;
        fVar16 = extraout_s3_31;
      }
      uStack_19c = 0;
      uStack_1a0 = 0;
      __this_08.y = fVar21;
      __this_08.x = fVar13;
      UnityEngine.Vector2::_ctor(__this_08,fVar15,fVar16,&uStack_1a0);
      v_07.y = extraout_s1_42;
      v_07.x = extraout_s0_23;
      UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_1ac,v_07,(void *)0x0);
      fVar13 = UVar1.x;
      fVar21 = UVar1.y;
      fVar15 = UVar1.z;
      *(undefined4 *)(iVar5 + 0x18) = uStack_1a4;
      *(undefined8 *)(iVar5 + 0x10) = uStack_1ac;
      iVar5 = *(int *)(iVar2 + 0x68);
      if (iVar5 != 0) {
        fVar16 = extraout_s3_32;
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar13 = extraout_s0_24;
          fVar21 = extraout_s1_43;
          fVar15 = extraout_s2_29;
          fVar16 = extraout_s3_33;
        }
        uStack_1b0 = 0;
        uStack_1b4 = 0;
        __this_09.y = fVar21;
        __this_09.x = fVar13;
        UnityEngine.Vector2::_ctor(__this_09,fVar15,fVar16,&uStack_1b4);
        v_08.y = extraout_s1_44;
        v_08.x = extraout_s0_25;
        UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_1c0,v_08,(void *)0x0);
        fVar13 = UVar1.x;
        fVar21 = UVar1.y;
        fVar15 = UVar1.z;
        *(undefined4 *)(iVar5 + 0x24) = uStack_1b8;
        *(undefined8 *)(iVar5 + 0x1c) = uStack_1c0;
        iVar5 = *(int *)(iVar2 + 0x68);
        if (iVar5 != 0) {
          fVar16 = extraout_s3_34;
          if (*(uint *)(iVar5 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar13 = extraout_s0_26;
            fVar21 = extraout_s1_45;
            fVar15 = extraout_s2_30;
            fVar16 = extraout_s3_35;
          }
          uStack_1c4 = 0;
          uStack_1c8 = 0;
          __this_10.y = fVar21;
          __this_10.x = fVar13;
          UnityEngine.Vector2::_ctor(__this_10,fVar15,fVar16,&uStack_1c8);
          v_09.y = extraout_s1_46;
          v_09.x = extraout_s0_27;
          UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_1d4,v_09,(void *)0x0);
          fVar13 = UVar1.x;
          fVar21 = UVar1.y;
          fVar15 = UVar1.z;
          *(undefined4 *)(iVar5 + 0x30) = uStack_1cc;
          *(undefined8 *)(iVar5 + 0x28) = uStack_1d4;
          iVar5 = *(int *)(iVar2 + 0x68);
          if (iVar5 != 0) {
            fVar16 = extraout_s3_36;
            if (*(uint *)(iVar5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar13 = extraout_s0_28;
              fVar21 = extraout_s1_47;
              fVar15 = extraout_s2_31;
              fVar16 = extraout_s3_37;
            }
            uStack_1d8 = 0;
            uStack_1dc = 0;
            __this_11.y = fVar21;
            __this_11.x = fVar13;
            UnityEngine.Vector2::_ctor(__this_11,fVar15,fVar16,&uStack_1dc);
            v_10.y = extraout_s1_48;
            v_10.x = extraout_s0_29;
            UnityEngine.Vector2::op_Implicit(&uStack_1e8,v_10,(void *)0x0);
            uStack_280 = uStack_1e0;
            uStack_288 = uStack_1e8;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (iVar5 != 0) {
    fVar21 = extraout_s1_24;
    fVar15 = extraout_s2_19;
    fVar16 = extraout_s3_16;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar13 = extraout_s0_06;
      fVar21 = extraout_s1_25;
      fVar15 = extraout_s2_20;
      fVar16 = extraout_s3_17;
    }
    uStack_23c = 0;
    uStack_240 = 0;
    __this_12.y = fVar21;
    __this_12.x = fVar13;
    UnityEngine.Vector2::_ctor(__this_12,fVar15,fVar16,&uStack_240);
    v_11.y = extraout_s1_26;
    v_11.x = extraout_s0_07;
    UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_24c,v_11,(void *)0x0);
    fVar13 = UVar1.x;
    fVar21 = UVar1.y;
    fVar15 = UVar1.z;
    *(undefined4 *)(iVar5 + 0x18) = uStack_244;
    *(undefined8 *)(iVar5 + 0x10) = uStack_24c;
    iVar5 = *(int *)(iVar2 + 0x68);
    if (iVar5 != 0) {
      fVar16 = extraout_s3_18;
      if (*(uint *)(iVar5 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar13 = extraout_s0_08;
        fVar21 = extraout_s1_27;
        fVar15 = extraout_s2_21;
        fVar16 = extraout_s3_19;
      }
      uStack_250 = 0;
      uStack_254 = 0;
      __this_13.y = fVar21;
      __this_13.x = fVar13;
      UnityEngine.Vector2::_ctor(__this_13,fVar15,fVar16,&uStack_254);
      v_12.y = extraout_s1_28;
      v_12.x = extraout_s0_09;
      UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_260,v_12,(void *)0x0);
      fVar13 = UVar1.x;
      fVar21 = UVar1.y;
      fVar15 = UVar1.z;
      *(undefined4 *)(iVar5 + 0x24) = uStack_258;
      *(undefined8 *)(iVar5 + 0x1c) = uStack_260;
      iVar5 = *(int *)(iVar2 + 0x68);
      if (iVar5 != 0) {
        fVar16 = extraout_s3_20;
        if (*(uint *)(iVar5 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar13 = extraout_s0_10;
          fVar21 = extraout_s1_29;
          fVar15 = extraout_s2_22;
          fVar16 = extraout_s3_21;
        }
        uStack_264 = 0;
        uStack_268 = 0;
        __this_14.y = fVar21;
        __this_14.x = fVar13;
        UnityEngine.Vector2::_ctor(__this_14,fVar15,fVar16,&uStack_268);
        v_13.y = extraout_s1_30;
        v_13.x = extraout_s0_11;
        UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_274,v_13,(void *)0x0);
        fVar13 = UVar1.x;
        fVar21 = UVar1.y;
        fVar15 = UVar1.z;
        *(undefined4 *)(iVar5 + 0x30) = uStack_26c;
        *(undefined8 *)(iVar5 + 0x28) = uStack_274;
        iVar5 = *(int *)(iVar2 + 0x68);
        if (iVar5 != 0) {
          fVar16 = extraout_s3_22;
          if (*(uint *)(iVar5 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar13 = extraout_s0_12;
            fVar21 = extraout_s1_31;
            fVar15 = extraout_s2_23;
            fVar16 = extraout_s3_23;
          }
          uStack_278 = 0;
          uStack_27c = 0;
          __this_15.y = fVar21;
          __this_15.x = fVar13;
          UnityEngine.Vector2::_ctor(__this_15,fVar15,fVar16,&uStack_27c);
          v_14.y = extraout_s1_32;
          v_14.x = extraout_s0_13;
          UnityEngine.Vector2::op_Implicit(&uStack_288,v_14,(void *)0x0);
LAB_000f672a:
          *(undefined4 *)(iVar5 + 0x3c) = uStack_280;
          *(undefined8 *)(iVar5 + 0x34) = uStack_288;
          *(undefined1 *)(iVar2 + 0x6c) = 0;
          return;
        }
      }
    }
  }
LAB_000f6750:
  func_0x00e899f0();
  return;
}



// void Sprite__UpdateUV (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf2144

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::UpdateUV(Sprite *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 v_01;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 v_02;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 v_03;
  UnityEngine_Vector2 __this_05;
  UnityEngine_Vector2 v_04;
  UnityEngine_Vector2 __this_06;
  UnityEngine_Vector2 v_05;
  UnityEngine_Vector2 __this_07;
  UnityEngine_Vector2 v_06;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector2 v_07;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector2 v_08;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector2 v_09;
  UnityEngine_Vector2 __this_11;
  UnityEngine_Vector2 v_10;
  UnityEngine_Vector2 __this_12;
  UnityEngine_Vector2 v_11;
  UnityEngine_Vector2 __this_13;
  UnityEngine_Vector2 v_12;
  UnityEngine_Vector2 __this_14;
  UnityEngine_Vector2 v_13;
  UnityEngine_Vector2 __this_15;
  UnityEngine_Vector2 v_14;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Vector3 UVar1;
  Res2DManager *pRVar2;
  int iVar3;
  UnityEngine_Material *pUVar4;
  UnityEngine_Texture *pUVar5;
  void *__this_20;
  undefined4 uVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar7;
  uint uVar8;
  UnityEngine_Rect *method_00;
  float fVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float fVar10;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float fVar11;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float fVar12;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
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
  
  pvVar7 = (void *)((int)register0x00000054 + -0x50);
  if ((void *)(uint)__this->m_bLoadMateMode == (void *)0x0) {
LAB_000f6204:
    if ((__this->m_Material == (UnityEngine_Material *)0x0) ||
       (pUVar5 = UnityEngine.Material::get_mainTexture(__this->m_Material,(void *)0x0),
       pUVar5 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c(&uStack_58,4);
    __this_20 = (void *)(*(code *)*uStack_54)(uStack_58);
    if ((__this->m_Material == (UnityEngine_Material *)0x0) ||
       (pUVar5 = UnityEngine.Material::get_mainTexture(__this->m_Material,(void *)0x0),
       pUVar5 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
  }
  else {
    pRVar2 = Res2DManager::GetInstance((void *)(uint)__this->m_bLoadMateMode,method);
    if (pRVar2 != (Res2DManager *)0x0) {
      pvVar7 = pRVar2->vMaterial;
    }
    if (pRVar2 == (Res2DManager *)0x0 || pvVar7 == (void *)0x0) goto LAB_000f6750;
    uVar8 = __this->m_MaterialId;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)((int)pvVar7 + uVar8 * 4 + 0x10);
    pUVar4 = (UnityEngine_Material *)0x0;
    if (iVar3 != 0) {
      pUVar4 = *(UnityEngine_Material **)(iVar3 + 0xc);
    }
    if ((iVar3 == 0 || pUVar4 == (UnityEngine_Material *)0x0) ||
       (pUVar5 = UnityEngine.Material::get_mainTexture(pUVar4,(void *)0x0),
       pUVar5 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c(&uStack_58,4);
    uVar16 = (*(code *)*uStack_54)(uStack_58);
    __this_20 = (void *)uVar16;
    pRVar2 = Res2DManager::GetInstance(__this_20,(void *)((ulonglong)uVar16 >> 0x20));
    if (pRVar2 != (Res2DManager *)0x0) {
      pvVar7 = pRVar2->vMaterial;
    }
    if (pRVar2 == (Res2DManager *)0x0 || pvVar7 == (void *)0x0) goto LAB_000f6750;
    uVar8 = __this->m_MaterialId;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)((int)pvVar7 + uVar8 * 4 + 0x10);
    pUVar4 = (UnityEngine_Material *)0x0;
    if (iVar3 != 0) {
      pUVar4 = *(UnityEngine_Material **)(iVar3 + 0xc);
    }
    if (iVar3 == 0 || pUVar4 == (UnityEngine_Material *)0x0) goto LAB_000f6750;
    pUVar5 = UnityEngine.Material::get_mainTexture(pUVar4,(void *)0x0);
    if (pUVar5 == (UnityEngine_Texture *)0x0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c(&uStack_58,5);
  uVar6 = (*(code *)*uStack_54)(uStack_58);
  method_00 = &__this->m_TextureRect;
  uVar16 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
  uVar15 = FixedToFP(CONCAT44(__this_20,__this_20),0,0,0,0x20);
  uVar13 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),1.0 / (float)uVar16);
  uVar14 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),1.0 / (float)uVar15);
  __this_16.m_Width = (float)uVar15;
  __this_16.m_XMin = (float)(int)uVar16;
  __this_16.m_YMin = (float)(int)((ulonglong)uVar16 >> 0x20);
  __this_16.m_Height = (float)((ulonglong)uVar15 >> 0x20);
  fVar9 = UnityEngine.Rect::get_xMin(__this_16,method_00);
  __this_17.m_YMin = (float)extraout_s1;
  __this_17.m_XMin = fVar9;
  __this_17.m_Width = (float)extraout_s2;
  __this_17.m_Height = extraout_s3;
  fVar9 = UnityEngine.Rect::get_xMax(__this_17,method_00);
  __this_18.m_YMin = (float)extraout_s1_00;
  __this_18.m_XMin = fVar9;
  __this_18.m_Width = (float)extraout_s2_00;
  __this_18.m_Height = extraout_s3_00;
  fVar9 = UnityEngine.Rect::get_yMax(__this_18,method_00);
  __this_19.m_YMin = (float)extraout_s1_01;
  __this_19.m_XMin = fVar9;
  __this_19.m_Width = (float)extraout_s2_01;
  __this_19.m_Height = extraout_s3_01;
  fVar9 = UnityEngine.Rect::get_yMin(__this_19,method_00);
  uVar15 = FloatVectorMult(uVar13,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  pvVar7 = __this->m_UV;
  uVar16 = FloatVectorMult(uVar13,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
  FloatVectorMult(uVar14,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
  FloatVectorMult(uVar14,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar16,2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar15,2,0x20);
  if (__this->m_FlipX == false) {
    if (__this->m_FlipY == false) {
      if (pvVar7 != (void *)0x0) {
        fVar10 = extraout_s1_02;
        fVar11 = extraout_s2_02;
        fVar12 = extraout_s3_02;
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar9 = extraout_s0_23;
          fVar10 = extraout_s1_27;
          fVar11 = extraout_s2_15;
          fVar12 = extraout_s3_24;
        }
        uStack_5c = 0;
        uStack_60 = 0;
        __this_00.y = fVar10;
        __this_00.x = fVar9;
        UnityEngine.Vector2::_ctor(__this_00,fVar11,fVar12,&uStack_60);
        v.y = extraout_s1_28;
        v.x = extraout_s0_24;
        UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_6c,v,(void *)0x0);
        fVar9 = UVar1.x;
        fVar10 = UVar1.y;
        fVar11 = UVar1.z;
        *(undefined4 *)((int)pvVar7 + 0x18) = uStack_64;
        *(undefined8 *)((int)pvVar7 + 0x10) = uStack_6c;
        pvVar7 = __this->m_UV;
        if (pvVar7 != (void *)0x0) {
          fVar12 = extraout_s3_25;
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar9 = extraout_s0_25;
            fVar10 = extraout_s1_29;
            fVar11 = extraout_s2_16;
            fVar12 = extraout_s3_26;
          }
          uStack_70 = 0;
          uStack_74 = 0;
          __this_01.y = fVar10;
          __this_01.x = fVar9;
          UnityEngine.Vector2::_ctor(__this_01,fVar11,fVar12,&uStack_74);
          v_00.y = extraout_s1_30;
          v_00.x = extraout_s0_26;
          UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_80,v_00,(void *)0x0);
          fVar9 = UVar1.x;
          fVar10 = UVar1.y;
          fVar11 = UVar1.z;
          *(undefined4 *)((int)pvVar7 + 0x24) = uStack_78;
          *(undefined8 *)((int)pvVar7 + 0x1c) = uStack_80;
          pvVar7 = __this->m_UV;
          if (pvVar7 != (void *)0x0) {
            fVar12 = extraout_s3_27;
            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar9 = extraout_s0_27;
              fVar10 = extraout_s1_31;
              fVar11 = extraout_s2_17;
              fVar12 = extraout_s3_28;
            }
            uStack_84 = 0;
            uStack_88 = 0;
            __this_02.y = fVar10;
            __this_02.x = fVar9;
            UnityEngine.Vector2::_ctor(__this_02,fVar11,fVar12,&uStack_88);
            v_01.y = extraout_s1_32;
            v_01.x = extraout_s0_28;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_94,v_01,(void *)0x0);
            fVar9 = UVar1.x;
            fVar10 = UVar1.y;
            fVar11 = UVar1.z;
            *(undefined4 *)((int)pvVar7 + 0x30) = uStack_8c;
            *(undefined8 *)((int)pvVar7 + 0x28) = uStack_94;
            pvVar7 = __this->m_UV;
            if (pvVar7 != (void *)0x0) {
              fVar12 = extraout_s3_29;
              if (*(uint *)((int)pvVar7 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar9 = extraout_s0_29;
                fVar10 = extraout_s1_33;
                fVar11 = extraout_s2_18;
                fVar12 = extraout_s3_30;
              }
              uStack_98 = 0;
              uStack_9c = 0;
              __this_03.y = fVar10;
              __this_03.x = fVar9;
              UnityEngine.Vector2::_ctor(__this_03,fVar11,fVar12,&uStack_9c);
              v_02.y = extraout_s1_34;
              v_02.x = extraout_s0_30;
              UnityEngine.Vector2::op_Implicit(&uStack_a8,v_02,(void *)0x0);
              uStack_190 = uStack_a0;
              uStack_198 = uStack_a8;
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (pvVar7 != (void *)0x0) {
      fVar10 = extraout_s1_02;
      fVar11 = extraout_s2_02;
      fVar12 = extraout_s3_02;
      if (*(int *)((int)pvVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar9 = extraout_s0_07;
        fVar10 = extraout_s1_11;
        fVar11 = extraout_s2_07;
        fVar12 = extraout_s3_10;
      }
      uStack_fc = 0;
      uStack_100 = 0;
      __this_04.y = fVar10;
      __this_04.x = fVar9;
      UnityEngine.Vector2::_ctor(__this_04,fVar11,fVar12,&uStack_100);
      v_03.y = extraout_s1_12;
      v_03.x = extraout_s0_08;
      UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_10c,v_03,(void *)0x0);
      fVar9 = UVar1.x;
      fVar10 = UVar1.y;
      fVar11 = UVar1.z;
      *(undefined4 *)((int)pvVar7 + 0x18) = uStack_104;
      *(undefined8 *)((int)pvVar7 + 0x10) = uStack_10c;
      pvVar7 = __this->m_UV;
      if (pvVar7 != (void *)0x0) {
        fVar12 = extraout_s3_11;
        if (*(uint *)((int)pvVar7 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar9 = extraout_s0_09;
          fVar10 = extraout_s1_13;
          fVar11 = extraout_s2_08;
          fVar12 = extraout_s3_12;
        }
        uStack_110 = 0;
        uStack_114 = 0;
        __this_05.y = fVar10;
        __this_05.x = fVar9;
        UnityEngine.Vector2::_ctor(__this_05,fVar11,fVar12,&uStack_114);
        v_04.y = extraout_s1_14;
        v_04.x = extraout_s0_10;
        UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_120,v_04,(void *)0x0);
        fVar9 = UVar1.x;
        fVar10 = UVar1.y;
        fVar11 = UVar1.z;
        *(undefined4 *)((int)pvVar7 + 0x24) = uStack_118;
        *(undefined8 *)((int)pvVar7 + 0x1c) = uStack_120;
        pvVar7 = __this->m_UV;
        if (pvVar7 != (void *)0x0) {
          fVar12 = extraout_s3_13;
          if (*(uint *)((int)pvVar7 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar9 = extraout_s0_11;
            fVar10 = extraout_s1_15;
            fVar11 = extraout_s2_09;
            fVar12 = extraout_s3_14;
          }
          uStack_124 = 0;
          uStack_128 = 0;
          __this_06.y = fVar10;
          __this_06.x = fVar9;
          UnityEngine.Vector2::_ctor(__this_06,fVar11,fVar12,&uStack_128);
          v_05.y = extraout_s1_16;
          v_05.x = extraout_s0_12;
          UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_134,v_05,(void *)0x0);
          fVar9 = UVar1.x;
          fVar10 = UVar1.y;
          fVar11 = UVar1.z;
          *(undefined4 *)((int)pvVar7 + 0x30) = uStack_12c;
          *(undefined8 *)((int)pvVar7 + 0x28) = uStack_134;
          pvVar7 = __this->m_UV;
          if (pvVar7 != (void *)0x0) {
            fVar12 = extraout_s3_15;
            if (*(uint *)((int)pvVar7 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar9 = extraout_s0_13;
              fVar10 = extraout_s1_17;
              fVar11 = extraout_s2_10;
              fVar12 = extraout_s3_16;
            }
            uStack_138 = 0;
            uStack_13c = 0;
            __this_07.y = fVar10;
            __this_07.x = fVar9;
            UnityEngine.Vector2::_ctor(__this_07,fVar11,fVar12,&uStack_13c);
            v_06.y = extraout_s1_18;
            v_06.x = extraout_s0_14;
            UnityEngine.Vector2::op_Implicit(&uStack_148,v_06,(void *)0x0);
            uStack_190 = uStack_140;
            uStack_198 = uStack_148;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (__this->m_FlipY == false) {
    if (pvVar7 != (void *)0x0) {
      fVar10 = extraout_s1_02;
      fVar11 = extraout_s2_02;
      fVar12 = extraout_s3_02;
      if (*(int *)((int)pvVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar9 = extraout_s0_15;
        fVar10 = extraout_s1_19;
        fVar11 = extraout_s2_11;
        fVar12 = extraout_s3_17;
      }
      uStack_ac = 0;
      uStack_b0 = 0;
      __this_08.y = fVar10;
      __this_08.x = fVar9;
      UnityEngine.Vector2::_ctor(__this_08,fVar11,fVar12,&uStack_b0);
      v_07.y = extraout_s1_20;
      v_07.x = extraout_s0_16;
      UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_bc,v_07,(void *)0x0);
      fVar9 = UVar1.x;
      fVar10 = UVar1.y;
      fVar11 = UVar1.z;
      *(undefined4 *)((int)pvVar7 + 0x18) = uStack_b4;
      *(undefined8 *)((int)pvVar7 + 0x10) = uStack_bc;
      pvVar7 = __this->m_UV;
      if (pvVar7 != (void *)0x0) {
        fVar12 = extraout_s3_18;
        if (*(uint *)((int)pvVar7 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar9 = extraout_s0_17;
          fVar10 = extraout_s1_21;
          fVar11 = extraout_s2_12;
          fVar12 = extraout_s3_19;
        }
        uStack_c0 = 0;
        uStack_c4 = 0;
        __this_09.y = fVar10;
        __this_09.x = fVar9;
        UnityEngine.Vector2::_ctor(__this_09,fVar11,fVar12,&uStack_c4);
        v_08.y = extraout_s1_22;
        v_08.x = extraout_s0_18;
        UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_d0,v_08,(void *)0x0);
        fVar9 = UVar1.x;
        fVar10 = UVar1.y;
        fVar11 = UVar1.z;
        *(undefined4 *)((int)pvVar7 + 0x24) = uStack_c8;
        *(undefined8 *)((int)pvVar7 + 0x1c) = uStack_d0;
        pvVar7 = __this->m_UV;
        if (pvVar7 != (void *)0x0) {
          fVar12 = extraout_s3_20;
          if (*(uint *)((int)pvVar7 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar9 = extraout_s0_19;
            fVar10 = extraout_s1_23;
            fVar11 = extraout_s2_13;
            fVar12 = extraout_s3_21;
          }
          uStack_d4 = 0;
          uStack_d8 = 0;
          __this_10.y = fVar10;
          __this_10.x = fVar9;
          UnityEngine.Vector2::_ctor(__this_10,fVar11,fVar12,&uStack_d8);
          v_09.y = extraout_s1_24;
          v_09.x = extraout_s0_20;
          UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_e4,v_09,(void *)0x0);
          fVar9 = UVar1.x;
          fVar10 = UVar1.y;
          fVar11 = UVar1.z;
          *(undefined4 *)((int)pvVar7 + 0x30) = uStack_dc;
          *(undefined8 *)((int)pvVar7 + 0x28) = uStack_e4;
          pvVar7 = __this->m_UV;
          if (pvVar7 != (void *)0x0) {
            fVar12 = extraout_s3_22;
            if (*(uint *)((int)pvVar7 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar9 = extraout_s0_21;
              fVar10 = extraout_s1_25;
              fVar11 = extraout_s2_14;
              fVar12 = extraout_s3_23;
            }
            uStack_e8 = 0;
            uStack_ec = 0;
            __this_11.y = fVar10;
            __this_11.x = fVar9;
            UnityEngine.Vector2::_ctor(__this_11,fVar11,fVar12,&uStack_ec);
            v_10.y = extraout_s1_26;
            v_10.x = extraout_s0_22;
            UnityEngine.Vector2::op_Implicit(&uStack_f8,v_10,(void *)0x0);
            uStack_190 = uStack_f0;
            uStack_198 = uStack_f8;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (pvVar7 != (void *)0x0) {
    fVar10 = extraout_s1_02;
    fVar11 = extraout_s2_02;
    fVar12 = extraout_s3_02;
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar9 = extraout_s0;
      fVar10 = extraout_s1_03;
      fVar11 = extraout_s2_03;
      fVar12 = extraout_s3_03;
    }
    uStack_14c = 0;
    uStack_150 = 0;
    __this_12.y = fVar10;
    __this_12.x = fVar9;
    UnityEngine.Vector2::_ctor(__this_12,fVar11,fVar12,&uStack_150);
    v_11.y = extraout_s1_04;
    v_11.x = extraout_s0_00;
    UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_15c,v_11,(void *)0x0);
    fVar9 = UVar1.x;
    fVar10 = UVar1.y;
    fVar11 = UVar1.z;
    *(undefined4 *)((int)pvVar7 + 0x18) = uStack_154;
    *(undefined8 *)((int)pvVar7 + 0x10) = uStack_15c;
    pvVar7 = __this->m_UV;
    if (pvVar7 != (void *)0x0) {
      fVar12 = extraout_s3_04;
      if (*(uint *)((int)pvVar7 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar9 = extraout_s0_01;
        fVar10 = extraout_s1_05;
        fVar11 = extraout_s2_04;
        fVar12 = extraout_s3_05;
      }
      uStack_160 = 0;
      uStack_164 = 0;
      __this_13.y = fVar10;
      __this_13.x = fVar9;
      UnityEngine.Vector2::_ctor(__this_13,fVar11,fVar12,&uStack_164);
      v_12.y = extraout_s1_06;
      v_12.x = extraout_s0_02;
      UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_170,v_12,(void *)0x0);
      fVar9 = UVar1.x;
      fVar10 = UVar1.y;
      fVar11 = UVar1.z;
      *(undefined4 *)((int)pvVar7 + 0x24) = uStack_168;
      *(undefined8 *)((int)pvVar7 + 0x1c) = uStack_170;
      pvVar7 = __this->m_UV;
      if (pvVar7 != (void *)0x0) {
        fVar12 = extraout_s3_06;
        if (*(uint *)((int)pvVar7 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar9 = extraout_s0_03;
          fVar10 = extraout_s1_07;
          fVar11 = extraout_s2_05;
          fVar12 = extraout_s3_07;
        }
        uStack_174 = 0;
        uStack_178 = 0;
        __this_14.y = fVar10;
        __this_14.x = fVar9;
        UnityEngine.Vector2::_ctor(__this_14,fVar11,fVar12,&uStack_178);
        v_13.y = extraout_s1_08;
        v_13.x = extraout_s0_04;
        UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_184,v_13,(void *)0x0);
        fVar9 = UVar1.x;
        fVar10 = UVar1.y;
        fVar11 = UVar1.z;
        *(undefined4 *)((int)pvVar7 + 0x30) = uStack_17c;
        *(undefined8 *)((int)pvVar7 + 0x28) = uStack_184;
        pvVar7 = __this->m_UV;
        if (pvVar7 != (void *)0x0) {
          fVar12 = extraout_s3_08;
          if (*(uint *)((int)pvVar7 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar9 = extraout_s0_05;
            fVar10 = extraout_s1_09;
            fVar11 = extraout_s2_06;
            fVar12 = extraout_s3_09;
          }
          uStack_188 = 0;
          uStack_18c = 0;
          __this_15.y = fVar10;
          __this_15.x = fVar9;
          UnityEngine.Vector2::_ctor(__this_15,fVar11,fVar12,&uStack_18c);
          v_14.y = extraout_s1_10;
          v_14.x = extraout_s0_06;
          UnityEngine.Vector2::op_Implicit(&uStack_198,v_14,(void *)0x0);
LAB_000f672a:
          *(undefined4 *)((int)pvVar7 + 0x3c) = uStack_190;
          *(undefined8 *)((int)pvVar7 + 0x34) = uStack_198;
          __this->m_UpdateUV = false;
          return;
        }
      }
    }
  }
LAB_000f6750:
  func_0x00e899f0();
  return;
}



