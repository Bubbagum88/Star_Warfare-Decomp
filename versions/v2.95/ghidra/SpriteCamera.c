// SpriteCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SpriteCamera__SetViewport (SpriteCamera_o* __this, UnityEngine_Rect_o range, const MethodInfo* method);
// RVA 0xf4480

void SpriteCamera::SetViewport
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int extraout_r1;
  undefined4 extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r3;
  float extraout_r3_00;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar7 = (undefined4 *)0x0;
  uStack_34 = param_5;
  iVar8 = *(int *)(param_1 + 0x14);
  uStack_40 = param_2;
  uStack_3c = param_3;
  uStack_38 = param_4;
  uVar1 = UnityEngine.Rect::get_xMin(&uStack_40,0);
  uVar2 = UnityEngine.Rect::get_xMax(&uStack_40,0);
  uVar3 = UnityEngine.Rect::get_yMin(&uStack_40,0);
  uVar4 = UnityEngine.Rect::get_yMax(&uStack_40,0);
  uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2);
  uVar9 = FloatVectorAdd(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2);
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uVar10 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
  uVar9 = FloatVectorMult(uVar9,0x3f0000003f000000,2,0x20);
  UnityEngine.Vector3::_ctor(&uStack_4c,(int)uVar10,(int)uVar9,0);
  if (iVar8 != 0) {
    uStack_50 = 0;
    UnityEngine.Transform::set_position(iVar8,uStack_4c,uStack_48,uStack_44);
    puVar7 = &uStack_40;
    iVar8 = *(int *)(param_1 + 0x18);
    fVar5 = (float)UnityEngine.Rect::get_width(puVar7,0);
    fVar6 = (float)UnityEngine.Rect::get_height(puVar7,0);
    if (iVar8 != 0) {
      UnityEngine.Camera::set_aspect(iVar8,fVar5 / fVar6,0);
      iVar8 = *(int *)(param_1 + 0x18);
      uVar1 = UnityEngine.Rect::get_height(&uStack_40,0);
      if (iVar8 != 0) {
        uVar10 = FloatVectorMult(CONCAT44(uVar1,uVar1),0x3f0000003f000000,2,0x20);
        UnityEngine.Camera::set_orthographicSize(iVar8,(int)uVar10,0);
        *(undefined4 *)(param_1 + 0x1c) = uStack_40;
        *(undefined4 *)(param_1 + 0x20) = uStack_3c;
        *(undefined4 *)(param_1 + 0x24) = uStack_38;
        *(undefined4 *)(param_1 + 0x28) = uStack_34;
        return;
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uStack_54 = 0xf8595;
  uVar10 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x3f0000003f000000,2,0x20);
  uVar9 = FloatVectorMult(CONCAT44(uStack_50,uStack_50),0x3f0000003f000000,2,0x20);
  uVar10 = FloatVectorSub(CONCAT44(uVar1,uVar1),uVar10,2,0x20);
  uVar9 = FloatVectorSub(CONCAT44(extraout_r2,extraout_r2),uVar9,2,0x20);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_70 = 0;
  iStack_60 = param_1;
  puStack_5c = puVar7;
  iStack_58 = (int)register0x00000054 + -8;
  UnityEngine.Rect::_ctor(&uStack_70,(int)uVar10,(int)uVar9);
  iVar8 = *(int *)((int)uVar11 + 0x1c);
  if (iVar8 != 0) {
    SetViewport(iVar8,uStack_70,uStack_6c,uStack_68);
    return;
  }
  func_0x00e899f0();
  if (*(int *)(extraout_r1 + 0x1c) == 0) {
    uVar10 = func_0x00e899f0();
    puVar7 = (undefined4 *)uVar10;
    iVar8 = (int)((ulonglong)uVar10 >> 0x20) + 0x1c;
    uVar1 = UnityEngine.Rect::get_x(iVar8,0);
    uVar2 = UnityEngine.Screen::get_width(0,0);
    uVar3 = UnityEngine.Rect::get_width(iVar8,0);
    uVar4 = UnityEngine.Rect::get_y(iVar8,0);
    uVar9 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar2 = UnityEngine.Screen::get_height(0,0);
    uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar2 = UnityEngine.Rect::get_height(iVar8,0);
    uVar11 = FloatVectorMult(CONCAT44(uVar3,uVar3),
                             CONCAT44(extraout_r2_00,extraout_r2_00 / (float)uVar9),2,0x20);
    uVar9 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                            CONCAT44((int)((ulonglong)uVar9 >> 0x20),extraout_r3_00 / (float)uVar10)
                            ,2,0x20);
    *puVar7 = 0;
    uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar11,2);
    puVar7[1] = 0;
    uVar9 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar9,2);
    UnityEngine.Vector2::_ctor(puVar7,(int)uVar10,(int)uVar9,0);
    return;
  }
  ScreenToWorld();
  return;
}



// UnityEngine_Vector2_o SpriteCamera__ScreenToWorld (SpriteCamera_o* __this, UnityEngine_Vector2_o point, const MethodInfo* method);
// RVA 0xf4618

void SpriteCamera::ScreenToWorld(undefined4 *param_1,int param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  param_2 = param_2 + 0x1c;
  uVar1 = UnityEngine.Rect::get_x(param_2,0);
  uVar2 = UnityEngine.Screen::get_width(0,0);
  uVar3 = UnityEngine.Rect::get_width(param_2,0);
  uVar4 = UnityEngine.Rect::get_y(param_2,0);
  uVar6 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar2 = UnityEngine.Screen::get_height(0,0);
  uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar2 = UnityEngine.Rect::get_height(param_2,0);
  uVar7 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(param_3,param_3 / (float)uVar6),2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                          CONCAT44((int)((ulonglong)uVar6 >> 0x20),param_4 / (float)uVar5),2,0x20);
  *param_1 = 0;
  uVar5 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar7,2);
  param_1[1] = 0;
  uVar6 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar6,2);
  UnityEngine.Vector2::_ctor(param_1,(int)uVar5,(int)uVar6,0);
  return;
}



// void SpriteCamera__Initialize (SpriteCamera_o* __this, int32_t layer, const MethodInfo* method);
// RVA 0xf49c8

void SpriteCamera::Initialize(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [12];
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
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cdc0 == '\0') {
    uVar1 = func_0x00e8e844(0x76);
    *(undefined4 *)PTR_DAT_0127c634 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x76);
    *(undefined4 *)PTR_DAT_0127c638 = uVar1;
    cRam0141cdc0 = '\x01';
  }
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  if (iVar2 != 0) {
    UnityEngine.Transform::set_position(iVar2,uStack_2c,uStack_28,uStack_24);
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
    if (iVar2 != 0) {
      UnityEngine.Transform::set_rotation(iVar2,uStack_3c,uStack_38,uStack_34);
      iVar2 = UnityEngine.Component::get_transform(param_1,0);
      UnityEngine.Vector3::get_one(&uStack_48,0,0);
      if (iVar2 != 0) {
        UnityEngine.Transform::set_localScale(iVar2,uStack_48,uStack_44,uStack_40);
        *(undefined4 *)(param_1 + 0x10) = param_2;
        iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar2 != 0) {
          uVar1 = UnityEngine.GameObject::get_transform(iVar2,0);
          *(undefined4 *)(param_1 + 0x14) = uVar1;
          iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c634,0);
          if (iVar2 != 0) {
            uVar1 = UnityEngine.GameObject::AddComponent(iVar2,uVar1,0);
            uVar1 = func_0x000e9ad4(uVar1,*(undefined4 *)PTR_DAT_0127c638);
            *(undefined4 *)(param_1 + 0x18) = uVar1;
            iVar2 = *(int *)(param_1 + 0x14);
            UnityEngine.Vector3::get_zero(&uStack_54,0,0);
            if (iVar2 != 0) {
              UnityEngine.Transform::set_position(iVar2,uStack_54,uStack_50,uStack_4c);
              iVar2 = *(int *)(param_1 + 0x14);
              UnityEngine.Vector3::get_zero(&uStack_60,0,0);
              UnityEngine.Vector3::get_up(auStack_6c,0,0);
              if (iVar2 != 0) {
                UnityEngine.Transform::LookAt(iVar2,uStack_60,uStack_5c,uStack_58);
                if (*(int *)(param_1 + 0x18) != 0) {
                  UnityEngine.Camera::set_clearFlags(*(int *)(param_1 + 0x18),4,0);
                  iVar2 = *(int *)(param_1 + 0x18);
                  UnityEngine.Color::get_black(&uStack_7c,0,0);
                  if (iVar2 != 0) {
                    UnityEngine.Camera::set_backgroundColor(iVar2,uStack_7c,uStack_78,uStack_74);
                    if (*(int *)(param_1 + 0x18) != 0) {
                      UnityEngine.Camera::set_nearClipPlane(*(int *)(param_1 + 0x18),0xbf800000,0);
                      if (*(int *)(param_1 + 0x18) != 0) {
                        UnityEngine.Camera::set_farClipPlane(*(int *)(param_1 + 0x18),0x3f800000,0);
                        if (*(int *)(param_1 + 0x18) != 0) {
                          UnityEngine.Camera::set_orthographic(*(int *)(param_1 + 0x18),1,0);
                          if (*(int *)(param_1 + 0x18) != 0) {
                            UnityEngine.Camera::set_aspect(*(int *)(param_1 + 0x18),0x3f800000,0);
                            if (*(int *)(param_1 + 0x18) != 0) {
                              UnityEngine.Camera::set_orthographicSize
                                        (*(int *)(param_1 + 0x18),0x3f800000,0);
                              if (*(int *)(param_1 + 0x18) != 0) {
                                UnityEngine.Camera::set_depth(*(int *)(param_1 + 0x18),0,0);
                                if (*(int *)(param_1 + 0x18) != 0) {
                                  UnityEngine.Camera::set_cullingMask
                                            (*(int *)(param_1 + 0x18),
                                             1 << (*(uint *)(param_1 + 0x10) & 0x1f),0);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  iVar2 = *(int *)((int)uVar3 + 0x18);
  if (iVar2 != 0) {
    if ((int)((ulonglong)uVar3 >> 0x20) == 1) {
      uVar1 = 2;
    }
    else {
      uVar1 = 4;
    }
    if (pcRam014249a0 == (code *)0x0) {
      pcRam014249a0 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249a0)(iVar2,uVar1);
    return;
  }
  uVar3 = func_0x00e899f0();
  iVar2 = *(int *)((int)uVar3 + 0x18);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar2);
  if (iVar2 == 0) {
    uVar3 = func_0x00e899f0();
  }
  if (pcRam01424968 == (code *)0x0) {
    pcRam01424968 = (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424968)((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return;
}



// void SpriteCamera__SetClear (SpriteCamera_o* __this, bool clear, const MethodInfo* method);
// RVA 0xf4c44

void SpriteCamera::SetClear(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
    iVar1 = *(int *)((int)uVar3 + 0x18);
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar1);
    if (iVar1 == 0) {
      uVar3 = func_0x00e899f0();
    }
    if (pcRam01424968 == (code *)0x0) {
      pcRam01424968 = (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424968)((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    return;
  }
  if (param_2 == 1) {
    uVar2 = 2;
  }
  else {
    uVar2 = 4;
  }
  if (pcRam014249a0 == (code *)0x0) {
    pcRam014249a0 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249a0)(iVar1,uVar2);
  return;
}



// void SpriteCamera__SetDepth (SpriteCamera_o* __this, float depth, const MethodInfo* method);
// RVA 0xf4c64

void SpriteCamera::SetDepth(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
  }
  if (pcRam01424968 == (code *)0x0) {
    pcRam01424968 = (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424968)(iVar1,param_2);
  return;
}



// void SpriteCamera___ctor (SpriteCamera_o* __this, const MethodInfo* method);
// RVA 0xf4c7c

void SpriteCamera::_ctor(int param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(&uStack_20,0xbf800000,0xbf800000,0x3f800000,0x3f800000,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_20;
  *(undefined4 *)(param_1 + 0x20) = uStack_1c;
  *(undefined4 *)(param_1 + 0x24) = uStack_18;
  *(undefined4 *)(param_1 + 0x28) = uStack_14;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



