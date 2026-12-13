// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
