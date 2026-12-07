// UIViewport - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIViewport___ctor (UIViewport_o* __this, const MethodInfo* method);
// RVA 0x5b130

void UIViewport::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIViewport__Start (UIViewport_o* __this, const MethodInfo* method);
// RVA 0x5b13c

void UIViewport::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = UnityEngine.Component::get_camera(param_1,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    uVar1 = UnityEngine.Camera::get_main(0,0);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    return;
  }
  return;
}



// void UIViewport__LateUpdate (UIViewport_o* __this, const MethodInfo* method);
// RVA 0x5b168

void UIViewport::LateUpdate(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 unaff_d8;
  undefined4 uVar11;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_70 = 0;
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar4 != 1) {
    return;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  if (iVar4 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    UnityEngine.Transform::get_position(&uStack_7c,*(int *)(param_1 + 0x14),0);
    if (iVar4 != 0) {
      UnityEngine.Camera::WorldToScreenPoint(&fStack_88,iVar4,uStack_7c,uStack_78,uStack_74,0);
      if (*(int *)(param_1 + 0x18) != 0) {
        iVar4 = *(int *)(param_1 + 0x10);
        uVar11 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        UnityEngine.Transform::get_position(&uStack_94,*(int *)(param_1 + 0x18),0);
        if (iVar4 != 0) {
          UnityEngine.Camera::WorldToScreenPoint(&uStack_a0,iVar4,uStack_94,uStack_90,uStack_8c,0);
          uVar12 = FloatVectorSub(CONCAT44(extraout_s1,uStack_a0),CONCAT44(uVar11,fStack_88),2,0x20)
          ;
          uVar5 = UnityEngine.Screen::get_width(0,0);
          uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar5 = UnityEngine.Screen::get_height(0,0);
          uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar5 = UnityEngine.Screen::get_width(0,0);
          uVar15 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar5 = UnityEngine.Screen::get_height(0,0);
          uVar8 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_84),
                                 CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fStack_9c),2,0x20);
          uVar9 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          UnityEngine.Rect::_ctor
                    (&uStack_70,fStack_88 / (float)uVar13,fStack_9c / (float)uVar14,
                     (float)uVar12 / (float)uVar15,(float)uVar8 / (float)uVar9,0);
          uVar10 = *(undefined4 *)(param_1 + 0x1c);
          uVar6 = UnityEngine.Rect::get_height(&uStack_70,0);
          uVar3 = uStack_64;
          uVar2 = uStack_68;
          uVar1 = uStack_6c;
          uVar5 = uStack_70;
          if (*(int *)(param_1 + 0x20) != 0) {
            UnityEngine.Camera::get_rect(&uStack_b0,*(int *)(param_1 + 0x20),0);
            iVar4 = UnityEngine.Rect::op_Inequality
                              (0,uVar5,uVar1,uVar2,uVar3,uStack_b0,uStack_ac,uStack_a8,uStack_a4,0);
            if (iVar4 == 1) {
              if (*(int *)(param_1 + 0x20) == 0) goto LAB_0005f344;
              UnityEngine.Camera::set_rect
                        (*(int *)(param_1 + 0x20),uStack_70,uStack_6c,uStack_68,uStack_64,0);
            }
            if (*(int *)(param_1 + 0x20) != 0) {
              uVar8 = FloatVectorMult(CONCAT44(uVar11,uVar10),CONCAT44(uVar6,uVar6),2,0x20);
              fVar7 = (float)UnityEngine.Camera::get_orthographicSize(*(int *)(param_1 + 0x20),0);
              if (fVar7 != (float)uVar8) {
                if (*(int *)(param_1 + 0x20) == 0) goto LAB_0005f344;
                UnityEngine.Camera::set_orthographicSize(*(int *)(param_1 + 0x20),(float)uVar8,0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_0005f344:
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x10) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



