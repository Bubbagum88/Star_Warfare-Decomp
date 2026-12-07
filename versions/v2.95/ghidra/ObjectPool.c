// ObjectPool - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ObjectPool___ctor (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x19411c

void ObjectPool::_ctor(void)

{
  return;
}



// void ObjectPool__Init (ObjectPool_o* __this, System_String_o* poolName, UnityEngine_GameObject_o* prefab, int32_t initNum, float life, const MethodInfo* method);
// RVA 0x194124

int * ObjectPool::Init(int param_1,undefined4 param_2,code *param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  code *pcVar7;
  int unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar8;
  undefined8 unaff_d8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined8 uStack_c4;
  int iStack_bc;
  int *piStack_b8;
  code *pcStack_b4;
  int **ppiStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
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
  int *piStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  code *pcStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  piVar6 = (int *)((ulonglong)unaff_d8 >> 0x20);
  pcStack_38 = param_3;
  piStack_34 = param_4;
  if (cRam0141dc3c == '\0') {
    uVar1 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar1;
    uVar1 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar1;
    uVar1 = func_0x00e8e7f8(0x2d9);
    *(undefined4 *)PTR_DAT_0127e324 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar1;
    uVar1 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar1;
    uVar1 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar1;
    uVar1 = func_0x00e8e864(0x800001b3);
    *(undefined4 *)PTR_DAT_0127e2f8 = uVar1;
    cRam0141dc3c = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbdc);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127cbac);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127c76c);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e324);
  uVar8 = System.Collections.Generic.List<float>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127e2f8);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  piStack_3c = (int *)PTR_DAT_0127c750;
  iVar2 = func_0x00e919f4(uVar8,*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(iVar2,param_2,0);
  *(int *)(param_1 + 0x1c) = iVar2;
  piVar5 = (int *)PTR_DAT_0127ccac;
  iVar3 = *(int *)PTR_DAT_0127ccac;
  uVar9 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (uVar9 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
    uVar9 = func_0x00e97f1c();
  }
  if (iVar2 != 0) {
    UnityEngine.GameObject::set_tag(iVar2,*(undefined4 *)(*(int *)(*piVar5 + 0x50) + 0xc),0);
    if (0 < (int)piStack_34) {
      unaff_r11 = &uStack_30;
      unaff_r10 = 0;
      do {
        uVar9 = UnityEngine.Object::Instantiate(0,pcStack_38,0);
        piVar4 = (int *)uVar9;
        piVar5 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != *piStack_3c) {
            piVar4 = (int *)0x0;
          }
          uVar9 = ZEXT48(piVar4);
          piVar5 = piVar4;
        }
        if (*(int *)(param_1 + 8) == 0) goto LAB_001983ee;
        func_0x00e97d5c(unaff_r11,0x16);
        uVar9 = (*(code *)*puStack_2c)(uStack_30,piVar5);
        if (piVar5 == (int *)0x0) goto LAB_001983ee;
        unaff_r8 = *(int *)(param_1 + 0xc);
        uVar9 = UnityEngine.GameObject::get_transform(piVar5,0);
        iVar2 = (int)uVar9;
        if (unaff_r8 == 0) goto LAB_001983ee;
        func_0x00e97d5c(unaff_r11,0x16,unaff_r8);
        uVar9 = (*(code *)*puStack_2c)(uStack_30,iVar2);
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_001983ee;
        func_0x00e97d5c(unaff_r11,0x16);
        (*(code *)*puStack_2c)(uStack_30,0);
        UnityEngine.GameObject::set_active(piVar5,0,0);
        uVar9 = UnityEngine.GameObject::get_transform(piVar5,0);
        iVar2 = (int)uVar9;
        uVar9 = uVar9 & 0xffffffff00000000;
        if (*(int *)(param_1 + 0x1c) == 0) goto LAB_001983ee;
        uVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1c),0);
        uVar9 = CONCAT44(uVar1,uVar1);
        if (iVar2 == 0) goto LAB_001983ee;
        UnityEngine.Transform::set_parent(iVar2,uVar1,0);
        uVar1 = UnityEngine.GameObject::get_animation(piVar5,0);
        iVar3 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
        if (iVar3 != 0) {
          *(undefined1 *)(param_1 + 0x18) = 1;
        }
        uVar1 = UnityEngine.GameObject::get_particleEmitter(piVar5,0);
        iVar3 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
        if (iVar3 == 1) {
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
        UnityEngine.GameObject::SetActiveRecursively(piVar5,0,0);
        unaff_r10 = unaff_r10 + 1;
      } while (unaff_r10 < (int)piStack_34);
    }
    return piStack_34;
  }
LAB_001983ee:
  uVar10 = func_0x00e899f0((int)uVar9,(int)(uVar9 >> 0x20));
  pcVar7 = (code *)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  uStack_40 = 0x1983f3;
  piVar4 = (int *)0x141dc40;
  iStack_5c = unaff_r8;
  iStack_58 = unaff_r10;
  puStack_54 = unaff_r11;
  piStack_50 = piVar5;
  iStack_4c = iVar2;
  iStack_48 = param_1;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dc40 != '\x01') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    cRam0141dc40 = '\x01';
  }
  if (*(int *)(iVar3 + 8) != 0) {
    piVar4 = (int *)0x0;
    while( true ) {
      func_0x00e97d5c(&uStack_64,0x14);
      iVar2 = (*(code *)*puStack_60)(uStack_64);
      if (*(int *)(iVar3 + 8) == 0) break;
      if (iVar2 <= (int)piVar4) {
        func_0x00e97d5c(&uStack_64,0x1f);
        uVar1 = (*(code *)*puStack_60)(uStack_64,0);
        piVar5 = (int *)UnityEngine.Object::Instantiate(0,uVar1,0);
        piVar4 = (int *)0x0;
        if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
          piVar4 = piVar5;
        }
        if (*(int *)(iVar3 + 8) != 0) {
          func_0x00e97d5c(&uStack_64,0x16);
          (*(code *)*puStack_60)(uStack_64,piVar4);
          if (piVar4 != (int *)0x0) {
            pcVar7 = *(code **)(iVar3 + 0xc);
            uVar1 = UnityEngine.GameObject::get_transform(piVar4,0);
            if (pcVar7 != (code *)0x0) {
              func_0x00e97d5c(&uStack_64,0x16,pcVar7);
              (*(code *)*puStack_60)(uStack_64,uVar1);
              if (*(int *)(iVar3 + 0x10) != 0) {
                func_0x00e97d5c(&uStack_64,0x16);
                (*(code *)*puStack_60)(uStack_64,0);
                if (*(int *)(iVar3 + 8) != 0) {
                  func_0x00e97d5c(&uStack_64,0x1f);
                  iVar2 = (*(code *)*puStack_60)(uStack_64,0);
                  if (iVar2 != 0) {
                    uVar1 = UnityEngine.Object::get_name(iVar2,0);
                    UnityEngine.Object::set_name(piVar4,uVar1,0);
                    pcVar7 = (code *)UnityEngine.GameObject::get_transform(piVar4,0);
                    if ((*(int *)(iVar3 + 0x1c) != 0) &&
                       (uVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x1c),0),
                       pcVar7 != (code *)0x0)) {
                      UnityEngine.Transform::set_parent(pcVar7,uVar1,0);
                      uVar1 = UnityEngine.GameObject::get_animation(piVar4,0);
                      iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
                      if (iVar2 == 1) {
                        *(undefined1 *)(iVar3 + 0x18) = 1;
                      }
                      uVar1 = UnityEngine.GameObject::get_particleEmitter(piVar4,0);
                      iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
                      if (iVar2 == 1) {
                        *(undefined1 *)(iVar3 + 0x19) = 1;
                      }
                      UnityEngine.GameObject::SetActiveRecursively(piVar4,1,0);
                      return piVar4;
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      func_0x00e97d5c(&uStack_64,0x1f);
      iVar2 = (*(code *)*puStack_60)(uStack_64,piVar4);
      if (iVar2 == 0) break;
      iVar2 = UnityEngine.GameObject::get_active(iVar2,0);
      if (iVar2 == 0) {
        if (*(int *)(iVar3 + 8) == 0) break;
        func_0x00e97d5c(&uStack_64,0x1f);
        iVar2 = (*(code *)*puStack_60)(uStack_64,piVar4);
        if ((iVar2 == 0) ||
           (UnityEngine.GameObject::SetActiveRecursively(iVar2,1,0), *(int *)(iVar3 + 0xc) == 0))
        break;
        func_0x00e97d5c(&uStack_64,0x1f);
        iVar2 = (*(code *)*puStack_60)(uStack_64,piVar4);
        if (iVar2 == 0) break;
        piStack_a8 = (int *)0x0;
        UnityEngine.Transform::set_position(iVar2,pcVar7,extraout_r2,extraout_r3);
        UnityEngine.Vector3::get_zero(&piStack_70,0,0);
        pcVar7 = pcStack_38;
        piVar5 = piStack_3c;
        piStack_a8 = piStack_70;
        uStack_a4 = uStack_6c;
        uStack_a0 = uStack_68;
        uStack_9c = 0;
        iVar2 = UnityEngine.Vector3::op_Inequality(0,piStack_3c,pcStack_38,piStack_34);
        if (iVar2 == 1) {
          if (*(int *)(iVar3 + 8) == 0) break;
          func_0x00e97d5c(&uStack_64,0x1f);
          iVar2 = (*(code *)*puStack_60)(uStack_64,piVar4);
          if (iVar2 == 0) break;
          iVar2 = UnityEngine.GameObject::get_transform(iVar2,0);
          piStack_a8 = piStack_34;
          uStack_a4 = 0;
          UnityEngine.Quaternion::LookRotation(&uStack_80,0,piVar5,pcVar7);
          if (iVar2 == 0) break;
          piStack_a8 = piStack_74;
          uStack_a4 = 0;
          UnityEngine.Transform::set_rotation(iVar2,uStack_80,uStack_7c,uStack_78);
        }
        UnityEngine.Quaternion::get_identity(&uStack_90,0,0);
        uStack_a4 = uStack_90;
        uStack_a0 = uStack_8c;
        uStack_9c = uStack_88;
        uStack_98 = uStack_84;
        uStack_94 = 0;
        pcVar7 = (code *)unaff_d8;
        piStack_a8 = piVar6;
        iVar2 = UnityEngine.Quaternion::op_Inequality(0,uStack_30,puStack_2c,pcVar7);
        if (iVar2 == 1) {
          if (*(int *)(iVar3 + 8) == 0) break;
          func_0x00e97d5c(&uStack_64,0x1f);
          iVar2 = (*(code *)*puStack_60)(uStack_64,piVar4);
          if ((iVar2 == 0) || (iVar2 = UnityEngine.GameObject::get_transform(iVar2,0), iVar2 == 0))
          break;
          uStack_a4 = 0;
          piStack_a8 = piVar6;
          UnityEngine.Transform::set_rotation(iVar2,uStack_30,puStack_2c,pcVar7);
        }
        iVar2 = *(int *)(iVar3 + 0x10);
        uVar1 = UnityEngine.Time::get_time(0,0);
        pcVar7 = (code *)0x0;
        if (iVar2 != 0) {
          func_0x00e97d5c(&uStack_64,0x20,iVar2);
          pcVar7 = (code *)*puStack_60;
          (*pcVar7)(uStack_64,piVar4,uVar1);
          if (*(int *)(iVar3 + 8) != 0) {
            func_0x00e97d5c(&uStack_64,0x1f);
            piVar6 = (int *)(*(code *)*puStack_60)(uStack_64,piVar4);
            return piVar6;
          }
        }
        break;
      }
      piVar4 = (int *)((int)piVar4 + 1);
      if (*(int *)(iVar3 + 8) == 0) break;
    }
  }
  piVar5 = (int *)func_0x00e899f0();
  uStack_ac = 0x198743;
  if (piVar5[2] != 0) {
    iVar2 = 0;
    uStack_c4 = CONCAT44(piVar6,param_5);
    iStack_bc = iVar3;
    piStack_b8 = piVar4;
    pcStack_b4 = pcVar7;
    ppiStack_b0 = &piStack_44;
    do {
      func_0x00e97d5c(&uStack_cc,0x14);
      piVar6 = (int *)(*(code *)*puStack_c8)(uStack_cc);
      if ((int)piVar6 <= iVar2) {
        return piVar6;
      }
      if (piVar5[2] == 0) break;
      func_0x00e97d5c(&uStack_cc,0x1f);
      iVar3 = (*(code *)*puStack_c8)(uStack_cc,iVar2);
      if (iVar3 == 0) break;
      iVar3 = UnityEngine.GameObject::get_active(iVar3,0);
      if (iVar3 != 0) {
        uVar1 = UnityEngine.Time::get_time(0,0);
        if (piVar5[4] == 0) break;
        func_0x00e97d5c(&uStack_cc,0x1f);
        uVar8 = (*(code *)*puStack_c8)(uStack_cc,iVar2);
        uVar10 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar8,uVar8),2,0x20);
        if ((float)piVar5[5] < (float)uVar10) {
          if (piVar5[2] == 0) break;
          func_0x00e97d5c(&uStack_cc,0x1f);
          iVar3 = (*(code *)*puStack_c8)(uStack_cc,iVar2);
          if (iVar3 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar3,0,0);
        }
      }
      iVar2 = iVar2 + 1;
    } while (piVar5[2] != 0);
    piVar5 = (int *)func_0x00e899f0();
  }
  return piVar5;
}



// UnityEngine_GameObject_o* ObjectPool__CreateObject (ObjectPool_o* __this, UnityEngine_Vector3_o position, UnityEngine_Vector3_o lookAtRotation, UnityEngine_Quaternion_o rotation, const MethodInfo* method);
// RVA 0x1943f4

int * ObjectPool::CreateObject
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_54 [16];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dc40 != '\x01') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    cRam0141dc40 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    iVar6 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (*(int *)(param_1 + 8) == 0) break;
      if (iVar2 <= iVar6) {
        func_0x00e97d5c(&uStack_28,0x1f);
        uVar1 = (*(code *)*puStack_24)(uStack_28,0);
        piVar4 = (int *)UnityEngine.Object::Instantiate(0,uVar1,0);
        piVar3 = (int *)0x0;
        if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
          piVar3 = piVar4;
        }
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,piVar3);
          if (piVar3 != (int *)0x0) {
            iVar6 = *(int *)(param_1 + 0xc);
            uVar1 = UnityEngine.GameObject::get_transform(piVar3,0);
            if (iVar6 != 0) {
              func_0x00e97d5c(&uStack_28,0x16,iVar6);
              (*(code *)*puStack_24)(uStack_28,uVar1);
              if (*(int *)(param_1 + 0x10) != 0) {
                func_0x00e97d5c(&uStack_28,0x16);
                (*(code *)*puStack_24)(uStack_28,0);
                if (*(int *)(param_1 + 8) != 0) {
                  func_0x00e97d5c(&uStack_28,0x1f);
                  iVar6 = (*(code *)*puStack_24)(uStack_28,0);
                  if (iVar6 != 0) {
                    uVar1 = UnityEngine.Object::get_name(iVar6,0);
                    UnityEngine.Object::set_name(piVar3,uVar1,0);
                    iVar6 = UnityEngine.GameObject::get_transform(piVar3,0);
                    if ((*(int *)(param_1 + 0x1c) != 0) &&
                       (uVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1c),0),
                       iVar6 != 0)) {
                      UnityEngine.Transform::set_parent(iVar6,uVar1,0);
                      uVar1 = UnityEngine.GameObject::get_animation(piVar3,0);
                      iVar6 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
                      if (iVar6 == 1) {
                        *(undefined1 *)(param_1 + 0x18) = 1;
                      }
                      uVar1 = UnityEngine.GameObject::get_particleEmitter(piVar3,0);
                      iVar6 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
                      if (iVar6 == 1) {
                        *(undefined1 *)(param_1 + 0x19) = 1;
                      }
                      UnityEngine.GameObject::SetActiveRecursively(piVar3,1,0);
                      return piVar3;
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar2 = (*(code *)*puStack_24)(uStack_28,iVar6);
      if (iVar2 == 0) break;
      iVar2 = UnityEngine.GameObject::get_active(iVar2,0);
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 8) == 0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar2 = (*(code *)*puStack_24)(uStack_28,iVar6);
        if ((iVar2 == 0) ||
           (UnityEngine.GameObject::SetActiveRecursively(iVar2,1,0), *(int *)(param_1 + 0xc) == 0))
        break;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar2 = (*(code *)*puStack_24)(uStack_28,iVar6);
        if (iVar2 == 0) break;
        UnityEngine.Transform::set_position(iVar2,param_2,param_3,param_4);
        UnityEngine.Vector3::get_zero(auStack_34,0,0);
        iVar2 = UnityEngine.Vector3::op_Inequality(0,param_5,param_6,param_7);
        if (iVar2 == 1) {
          if (*(int *)(param_1 + 8) == 0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar2 = (*(code *)*puStack_24)(uStack_28,iVar6);
          if (iVar2 == 0) break;
          iVar2 = UnityEngine.GameObject::get_transform(iVar2,0);
          UnityEngine.Quaternion::LookRotation(&uStack_44,0,param_5,param_6);
          if (iVar2 == 0) break;
          UnityEngine.Transform::set_rotation(iVar2,uStack_44,uStack_40,uStack_3c);
        }
        UnityEngine.Quaternion::get_identity(auStack_54,0,0);
        iVar2 = UnityEngine.Quaternion::op_Inequality(0,param_8,param_9,param_10);
        if (iVar2 == 1) {
          if (*(int *)(param_1 + 8) == 0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar2 = (*(code *)*puStack_24)(uStack_28,iVar6);
          if ((iVar2 == 0) || (iVar2 = UnityEngine.GameObject::get_transform(iVar2,0), iVar2 == 0))
          break;
          UnityEngine.Transform::set_rotation(iVar2,param_8,param_9,param_10);
        }
        iVar2 = *(int *)(param_1 + 0x10);
        uVar1 = UnityEngine.Time::get_time(0,0);
        if (iVar2 != 0) {
          func_0x00e97d5c(&uStack_28,0x20,iVar2);
          (*(code *)*puStack_24)(uStack_28,iVar6,uVar1);
          if (*(int *)(param_1 + 8) != 0) {
            func_0x00e97d5c(&uStack_28,0x1f);
            piVar3 = (int *)(*(code *)*puStack_24)(uStack_28,iVar6);
            return piVar3;
          }
        }
        break;
      }
      iVar6 = iVar6 + 1;
      if (*(int *)(param_1 + 8) == 0) break;
    }
  }
  piVar3 = (int *)func_0x00e899f0();
  if (piVar3[2] != 0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_90,0x14);
      piVar4 = (int *)(*(code *)*puStack_8c)(uStack_90);
      if ((int)piVar4 <= iVar6) {
        return piVar4;
      }
      if (piVar3[2] == 0) break;
      func_0x00e97d5c(&uStack_90,0x1f);
      iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar6);
      if (iVar2 == 0) break;
      iVar2 = UnityEngine.GameObject::get_active(iVar2,0);
      if (iVar2 != 0) {
        uVar1 = UnityEngine.Time::get_time(0,0);
        if (piVar3[4] == 0) break;
        func_0x00e97d5c(&uStack_90,0x1f);
        uVar5 = (*(code *)*puStack_8c)(uStack_90,iVar6);
        uVar7 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar5,uVar5),2,0x20);
        if ((float)piVar3[5] < (float)uVar7) {
          if (piVar3[2] == 0) break;
          func_0x00e97d5c(&uStack_90,0x1f);
          iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar6);
          if (iVar2 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar2,0,0);
        }
      }
      iVar6 = iVar6 + 1;
    } while (piVar3[2] != 0);
    piVar3 = (int *)func_0x00e899f0();
  }
  return piVar3;
}



// void ObjectPool__AutoDestruct (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x194744

void ObjectPool::AutoDestruct(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar1 = (*(code *)*puStack_20)(uStack_24);
      if (iVar1 <= iVar4) {
        return;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      iVar1 = (*(code *)*puStack_20)(uStack_24,iVar4);
      if (iVar1 == 0) break;
      iVar1 = UnityEngine.GameObject::get_active(iVar1,0);
      if (iVar1 != 0) {
        uVar2 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(param_1 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar3 = (*(code *)*puStack_20)(uStack_24,iVar4);
        uVar5 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
        if (*(float *)(param_1 + 0x14) < (float)uVar5) {
          if (*(int *)(param_1 + 8) == 0) break;
          func_0x00e97d5c(&uStack_24,0x1f);
          iVar1 = (*(code *)*puStack_20)(uStack_24,iVar4);
          if (iVar1 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar1,0,0);
        }
      }
      iVar4 = iVar4 + 1;
    } while (*(int *)(param_1 + 8) != 0);
    func_0x00e899f0();
  }
  return;
}



// void ObjectPool__DestructAll (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x194800

void ObjectPool::DestructAll(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (iVar1 <= iVar3) {
        return;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      func_0x00e97d5c(&uStack_1c,0x1f);
      uVar2 = (*(code *)*puStack_18)(uStack_1c,iVar3);
      iVar1 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 8) == 0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar3);
        if (iVar1 == 0) break;
        iVar1 = UnityEngine.GameObject::get_active(iVar1,0);
        if (iVar1 == 1) {
          if (*(int *)(param_1 + 8) == 0) break;
          func_0x00e97d5c(&uStack_1c,0x1f);
          iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar3);
          if (iVar1 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar1,0,0);
        }
      }
      iVar3 = iVar3 + 1;
    } while (*(int *)(param_1 + 8) != 0);
  }
  func_0x00e899f0();
  return;
}



// UnityEngine_GameObject_o* ObjectPool__DeleteObject (ObjectPool_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x1948a0

int ObjectPool::DeleteObject(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    UnityEngine.GameObject::SetActiveRecursively(param_2,0,0);
    return param_2;
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pcRam014249f4)(uVar1);
  return iVar2;
}



