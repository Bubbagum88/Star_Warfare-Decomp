// UIControl - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIControl__set_Id (UIControl_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xea724

void UIControl::set_Id(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// void UIControl__set_Enable (UIControl_o* __this, bool value, const MethodInfo* method);
// RVA 0xea728

void UIControl::set_Enable(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x21) = param_2;
  return;
}



// void UIControl__set_Visible (UIControl_o* __this, bool value, const MethodInfo* method);
// RVA 0xea730

void UIControl::set_Visible(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x20) = param_2;
  return;
}



// int32_t UIControl__get_Id (UIControl_o* __this, const MethodInfo* method);
// RVA 0xea874

undefined4 UIControl::get_Id(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// UnityEngine_Rect_o UIControl__get_Rect (UIControl_o* __this, const MethodInfo* method);
// RVA 0xec1fc

void UIControl::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UIControl___ctor (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf5a8c

void UIControl::_ctor(int param_1)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  System.Object::_ctor(param_1,0);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uStack_24 = 0;
  UnityEngine.Rect::_ctor(&uStack_24,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x10) = uStack_24;
  *(undefined4 *)(param_1 + 0x14) = uStack_20;
  *(undefined4 *)(param_1 + 0x18) = uStack_1c;
  *(undefined4 *)(param_1 + 0x1c) = uStack_18;
  *(undefined2 *)(param_1 + 0x20) = 0x101;
  return;
}



// void UIControl__SetParent (UIControl_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0xf5cec

void UIControl::SetParent(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void UIControl__set_Rect (UIControl_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xf7e84

void UIControl::set_Rect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  return;
}



// bool UIControl__get_Visible (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf7e94

undefined1 UIControl::get_Visible(int param_1)

{
  return *(undefined1 *)(param_1 + 0x20);
}



// bool UIControl__get_Enable (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf7e9c

undefined1 UIControl::get_Enable(int param_1)

{
  return *(undefined1 *)(param_1 + 0x21);
}



// void UIControl__SetClip (UIControl_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf7ea4

void UIControl::SetClip(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  *(undefined1 *)(param_1 + 0x22) = 1;
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  *(undefined4 *)(param_1 + 0x30) = param_5;
  return;
}



// void UIControl__ClearClip (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf7ebc

void UIControl::ClearClip(int param_1)

{
  *(undefined1 *)(param_1 + 0x22) = 0;
  return;
}



// bool UIControl__PtInRect (UIControl_o* __this, UnityEngine_Vector2_o pt, const MethodInfo* method);
// RVA 0xf7ec4

bool UIControl::PtInRect(int param_1,float param_2,float param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  bool bVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar10;
  undefined8 unaff_d9;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam0141ce08 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ce08 = '\x01';
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = param_1 + 0x10;
  uStack_70 = 0;
  uVar2 = UnityEngine.Rect::get_xMin(iVar8,0);
  uVar3 = UnityEngine.Rect::get_xMax(iVar8,0);
  uVar4 = UnityEngine.Rect::get_xMin(iVar8,0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar5 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  uVar15 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
  uVar12 = **(undefined4 **)(iVar5 + 0x50);
  uVar11 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar10 = (*(undefined4 **)(iVar5 + 0x50))[2];
  uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
  uVar3 = UnityEngine.Rect::get_yMin(iVar8,0);
  uVar4 = UnityEngine.Rect::get_yMax(iVar8,0);
  uVar6 = UnityEngine.Rect::get_yMin(iVar8,0);
  uVar19 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar15,2);
  uVar20 = FloatVectorMult(CONCAT44(uVar11,uVar10),0x3f0000003f000000,2,0x20);
  uVar15 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar6,uVar6),2,0x20);
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
  uVar20 = FloatVectorSub(uVar19,uVar20,2,0x20);
  uVar2 = UnityEngine.Rect::get_xMax(iVar8,0);
  uVar4 = UnityEngine.Rect::get_xMin(iVar8,0);
  uVar16 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar4,uVar4),2,0x20);
  uVar19 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar15,2);
  uVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar10),0x3f0000003f000000,2
                           ,0x20);
  uVar15 = FloatVectorMult(uVar16,CONCAT44(extraout_s1,**(undefined4 **)(*(int *)puVar1 + 0x50)),2,
                           0x20);
  uVar2 = UnityEngine.Rect::get_yMax(iVar8,0);
  uVar3 = UnityEngine.Rect::get_yMin(iVar8,0);
  uVar17 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
  uVar20 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar12),uVar20,2,0x20);
  uVar16 = FPToFixed(uVar15,0,0,3,0x20);
  uVar15 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,
                                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                           0x20);
  uVar2 = UnityEngine.Screen::get_width(0,0);
  uVar18 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar19 = FloatVectorSub(uVar19,uVar14,2,0x20);
  uVar13 = FPToFixed(uVar20,0,0,3,0x20);
  uVar17 = FPToFixed(uVar15,0,0,3,0x20);
  uVar15 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
  uVar2 = UnityEngine.Screen::get_height(0,0);
  uVar20 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar15 = FPToFixed(uVar15,0,0,3,0x20);
  uVar14 = FloatVectorMult(CONCAT44(uVar11,uVar6),uVar19,2,0x20);
  uVar19 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
  uVar14 = FPToFixed(uVar14,0,0,3,0x20);
  uVar19 = FPToFixed(uVar19,0,0,3,0x20);
  uVar20 = FixedToFP(uVar16,0,0,0,0x20);
  iVar5 = ((int)uVar13 - (int)uVar16 / 2) + (int)uVar15;
  uVar16 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  uVar15 = FixedToFP(uVar17,0,0,0,0x20);
  iVar5 = ((int)uVar14 - (int)uVar17 / 2) + (int)uVar19;
  bVar9 = false;
  uVar19 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  UnityEngine.Rect::_ctor((int)uVar15,&uStack_70,(int)uVar16,(int)uVar19,(int)uVar20,(int)uVar15,0);
  fVar7 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
  if (fVar7 <= param_2) {
    bVar9 = false;
    fVar7 = (float)UnityEngine.Rect::get_xMax(&uStack_70,0);
    if (param_2 < fVar7) {
      bVar9 = false;
      fVar7 = (float)UnityEngine.Rect::get_yMin(&uStack_70,0);
      if (fVar7 <= param_3) {
        bVar9 = false;
        fVar7 = (float)UnityEngine.Rect::get_yMax(&uStack_70,0);
        if (param_3 < fVar7) {
          if (*(char *)(param_1 + 0x22) == '\0') {
            bVar9 = true;
          }
          else {
            param_1 = param_1 + 0x24;
            bVar9 = false;
            fVar7 = (float)UnityEngine.Rect::get_xMin(param_1,0);
            if (fVar7 <= param_2) {
              bVar9 = false;
              fVar7 = (float)UnityEngine.Rect::get_xMax(param_1,0);
              if (param_2 < fVar7) {
                bVar9 = false;
                fVar7 = (float)UnityEngine.Rect::get_yMin(param_1,0);
                if (fVar7 <= param_3) {
                  fVar7 = (float)UnityEngine.Rect::get_yMax(param_1,0);
                  bVar9 = param_3 < fVar7;
                }
              }
            }
          }
        }
      }
    }
  }
  return bVar9;
}



// void UIControl__Draw (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf81d0

void UIControl::Draw(void)

{
  return;
}



// void UIControl__Update (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf81d4

void UIControl::Update(void)

{
  return;
}



// void UIControl__Destory (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf81d8

void UIControl::Destory(void)

{
  return;
}



// bool UIControl__HandleInput (UIControl_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xf81dc

undefined4 UIControl::HandleInput(void)

{
  return 0;
}



