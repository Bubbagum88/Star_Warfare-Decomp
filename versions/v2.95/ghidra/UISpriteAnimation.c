// UISpriteAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISpriteAnimation___ctor (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58a50

void UISpriteAnimation::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141c350 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x54);
    *(undefined4 *)PTR_DAT_0127c784 = uVar2;
    uVar2 = func_0x00e8e864(0x8000007c);
    cRam0141c350 = '\x01';
    *(undefined4 *)PTR_DAT_0127c770 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  *(undefined4 *)(param_1 + 0x10) = 0x1e;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127c784;
  *(undefined4 *)(param_1 + 0x14) = **(undefined4 **)(iVar3 + 0x50);
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(undefined1 *)(param_1 + 0x28) = 1;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127c770);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// int32_t UISpriteAnimation__get_frames (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58b14

undefined4 UISpriteAnimation::get_frames(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0x10);
  }
  func_0x00e97d5c(&uStack_10,0x14);
  uVar1 = (*(code *)*puStack_c)(uStack_10);
  return uVar1;
}



// int32_t UISpriteAnimation__get_framesPerSecond (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58b38

undefined4 UISpriteAnimation::get_framesPerSecond(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void UISpriteAnimation__set_framesPerSecond (UISpriteAnimation_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x58b3c

void UISpriteAnimation::set_framesPerSecond(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// System_String_o* UISpriteAnimation__get_namePrefix (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58b40

undefined4 UISpriteAnimation::get_namePrefix(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void UISpriteAnimation__set_namePrefix (UISpriteAnimation_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x58b44

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint UISpriteAnimation::set_namePrefix(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  int extraout_r2_00;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c354 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c354 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::op_Inequality(0,uVar9,param_2,0);
  if (uVar3 != 1) {
    return uVar3;
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  if (cRam0141c358 == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x80000102);
    *(undefined4 *)PTR_DAT_0127ca8c = uVar9;
    uVar9 = func_0x00e8e864(0x80000103);
    cRam0141c358 = '\x01';
    *(undefined4 *)PTR_DAT_0127cb88 = uVar9;
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  if (iVar2 == 1) {
    uVar9 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127ca8c);
    *(undefined4 *)(param_1 + 0x1c) = uVar9;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    uVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
    if (uVar3 != 1) {
      return uVar3;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar3 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x70),0,0);
      if (uVar3 != 1) {
        return uVar3;
      }
      iVar4 = *(int *)(param_1 + 0x1c);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x70);
      }
      if ((iVar4 != 0 && iVar2 != 0) && (iVar2 = UIAtlas::get_spriteList(), iVar2 != 0)) {
        func_0x00e97d5c(&uStack_28,0x14,iVar2);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127c380;
        if (0 < iVar4) {
          iVar8 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x1f,iVar2);
            iVar5 = (*(code *)*puStack_24)(uStack_28,iVar8);
            uVar9 = *(undefined4 *)(param_1 + 0x14);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = System.String::IsNullOrEmpty(0,uVar9,0);
            iVar7 = extraout_r2;
            if (iVar6 == 0) {
              iVar7 = 0;
              if (iVar5 != 0) {
                iVar7 = *(int *)(iVar5 + 8);
              }
              if (iVar5 == 0 || iVar7 == 0) goto LAB_0005cd70;
              iVar6 = System.String::StartsWith(iVar7,*(undefined4 *)(param_1 + 0x14),0);
              iVar7 = extraout_r2_00;
              if (iVar6 == 1) goto LAB_0005cd2a;
            }
            else {
LAB_0005cd2a:
              if (iVar5 != 0) {
                iVar7 = *(int *)(param_1 + 0x2c);
              }
              if (iVar5 == 0 || iVar7 == 0) goto LAB_0005cd70;
              uVar9 = *(undefined4 *)(iVar5 + 8);
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar9);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
        if (*(int *)(param_1 + 0x2c) != 0) {
          uVar3 = System.Collections.Generic.List<string>::Sort
                            (*(int *)(param_1 + 0x2c),*(undefined4 *)PTR_DAT_0127cb88);
          return uVar3;
        }
      }
    }
  }
LAB_0005cd70:
  iVar2 = func_0x00e899f0();
  return (uint)*(byte *)(iVar2 + 0x18);
}



// void UISpriteAnimation__RebuildSpriteList (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58bc8

uint UISpriteAnimation::RebuildSpriteList(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r2;
  int extraout_r2_00;
  int iVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c358 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x80000102);
    *(undefined4 *)PTR_DAT_0127ca8c = uVar2;
    uVar2 = func_0x00e8e864(0x80000103);
    cRam0141c358 = '\x01';
    *(undefined4 *)PTR_DAT_0127cb88 = uVar2;
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  if (iVar3 == 1) {
    uVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127ca8c);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
    if (uVar4 != 1) {
      return uVar4;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x70),0,0);
      if (uVar4 != 1) {
        return uVar4;
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = *(int *)(iVar5 + 0x70);
      }
      if ((iVar5 != 0 && iVar3 != 0) && (iVar3 = UIAtlas::get_spriteList(), iVar3 != 0)) {
        func_0x00e97d5c(&uStack_28,0x14,iVar3);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127c380;
        if (0 < iVar5) {
          iVar9 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x1f,iVar3);
            iVar6 = (*(code *)*puStack_24)(uStack_28,iVar9);
            uVar2 = *(undefined4 *)(param_1 + 0x14);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = System.String::IsNullOrEmpty(0,uVar2,0);
            iVar8 = extraout_r2;
            if (iVar7 == 0) {
              iVar8 = 0;
              if (iVar6 != 0) {
                iVar8 = *(int *)(iVar6 + 8);
              }
              if (iVar6 == 0 || iVar8 == 0) goto LAB_0005cd70;
              iVar7 = System.String::StartsWith(iVar8,*(undefined4 *)(param_1 + 0x14),0);
              iVar8 = extraout_r2_00;
              if (iVar7 == 1) goto LAB_0005cd2a;
            }
            else {
LAB_0005cd2a:
              if (iVar6 != 0) {
                iVar8 = *(int *)(param_1 + 0x2c);
              }
              if (iVar6 == 0 || iVar8 == 0) goto LAB_0005cd70;
              uVar2 = *(undefined4 *)(iVar6 + 8);
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar2);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar5);
        }
        if (*(int *)(param_1 + 0x2c) != 0) {
          uVar4 = System.Collections.Generic.List<string>::Sort
                            (*(int *)(param_1 + 0x2c),*(undefined4 *)PTR_DAT_0127cb88);
          return uVar4;
        }
      }
    }
  }
LAB_0005cd70:
  iVar3 = func_0x00e899f0();
  return (uint)*(byte *)(iVar3 + 0x18);
}



// bool UISpriteAnimation__get_loop (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58d74

undefined1 UISpriteAnimation::get_loop(int param_1)

{
  return *(undefined1 *)(param_1 + 0x18);
}



// void UISpriteAnimation__set_loop (UISpriteAnimation_o* __this, bool value, const MethodInfo* method);
// RVA 0x58d78

void UISpriteAnimation::set_loop(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x18) = param_2;
  return;
}



// bool UISpriteAnimation__get_isPlaying (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58d7c

undefined1 UISpriteAnimation::get_isPlaying(int param_1)

{
  return *(undefined1 *)(param_1 + 0x28);
}



// void UISpriteAnimation__Start (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58d84

uint UISpriteAnimation::Start(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r2;
  int extraout_r2_00;
  int iVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c358 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x80000102);
    *(undefined4 *)PTR_DAT_0127ca8c = uVar2;
    uVar2 = func_0x00e8e864(0x80000103);
    cRam0141c358 = '\x01';
    *(undefined4 *)PTR_DAT_0127cb88 = uVar2;
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  if (iVar3 == 1) {
    uVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127ca8c);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
    if (uVar4 != 1) {
      return uVar4;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x70),0,0);
      if (uVar4 != 1) {
        return uVar4;
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = *(int *)(iVar5 + 0x70);
      }
      if ((iVar5 != 0 && iVar3 != 0) && (iVar3 = UIAtlas::get_spriteList(), iVar3 != 0)) {
        func_0x00e97d5c(&uStack_28,0x14,iVar3);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127c380;
        if (0 < iVar5) {
          iVar9 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x1f,iVar3);
            iVar6 = (*(code *)*puStack_24)(uStack_28,iVar9);
            uVar2 = *(undefined4 *)(param_1 + 0x14);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = System.String::IsNullOrEmpty(0,uVar2,0);
            iVar8 = extraout_r2;
            if (iVar7 == 0) {
              iVar8 = 0;
              if (iVar6 != 0) {
                iVar8 = *(int *)(iVar6 + 8);
              }
              if (iVar6 == 0 || iVar8 == 0) goto LAB_0005cd70;
              iVar7 = System.String::StartsWith(iVar8,*(undefined4 *)(param_1 + 0x14),0);
              iVar8 = extraout_r2_00;
              if (iVar7 == 1) goto LAB_0005cd2a;
            }
            else {
LAB_0005cd2a:
              if (iVar6 != 0) {
                iVar8 = *(int *)(param_1 + 0x2c);
              }
              if (iVar6 == 0 || iVar8 == 0) goto LAB_0005cd70;
              uVar2 = *(undefined4 *)(iVar6 + 8);
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar2);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar5);
        }
        if (*(int *)(param_1 + 0x2c) != 0) {
          uVar4 = System.Collections.Generic.List<string>::Sort
                            (*(int *)(param_1 + 0x2c),*(undefined4 *)PTR_DAT_0127cb88);
          return uVar4;
        }
      }
    }
  }
LAB_0005cd70:
  iVar3 = func_0x00e899f0();
  return (uint)*(byte *)(iVar3 + 0x18);
}



// void UISpriteAnimation__Update (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58d88

void UISpriteAnimation::Update(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 extraout_s1;
  undefined8 uVar5;
  float fVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (*(char *)(param_1 + 0x28) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&iStack_24,0x14);
    iVar2 = (*(code *)*puStack_20)(iStack_24);
    if ((iVar2 < 2) || (iVar2 = UnityEngine.Application::get_isPlaying(0,0), iVar2 != 1)) {
      return;
    }
    uVar5 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x10)),0,0,0,0x20);
    if ((float)uVar5 <= 0.0) {
      return;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x20);
    uVar3 = UnityEngine.Time::get_deltaTime(0,0);
    uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),CONCAT44(uVar3,uVar3),
                           2);
    *(float *)(param_1 + 0x20) = (float)uVar5;
    uVar7 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x10)),0,0,0,0x20);
    fVar6 = 1.0 / (float)uVar7;
    if ((float)uVar5 <= fVar6) {
      return;
    }
    FloatVectorSub(uVar5,CONCAT44((int)((ulonglong)uVar7 >> 0x20),fVar6),2,0x20);
    iVar2 = extraout_r2;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      unaff_r5 = *(int *)(param_1 + 0x24) + 1;
      *(int *)(param_1 + 0x24) = unaff_r5;
      iVar2 = *(int *)(param_1 + 0x2c);
    }
    if (param_1 != 0 && iVar2 != 0) {
      func_0x00e97d5c(&iStack_24,0x14);
      iVar2 = (*(code *)*puStack_20)(iStack_24);
      if (unaff_r5 < iVar2) {
        cVar1 = *(char *)(param_1 + 0x28);
      }
      else {
        *(undefined4 *)(param_1 + 0x24) = 0;
        cVar1 = *(char *)(param_1 + 0x18);
        *(char *)(param_1 + 0x28) = cVar1;
      }
      if (cVar1 == '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        unaff_r5 = *(int *)(param_1 + 0x1c);
        unaff_r6 = *(undefined4 *)(param_1 + 0x24);
        func_0x00e97d5c(&iStack_24,0x1f);
        uVar3 = (*(code *)*puStack_20)(iStack_24,unaff_r6);
        if ((unaff_r5 != 0) &&
           (UISprite::set_spriteName(unaff_r5,uVar3), *(int *)(param_1 + 0x1c) != 0)) {
          func_0x00e97d5c(&iStack_24,0xb);
          (*(code *)*puStack_20)(iStack_24);
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_28 = 0x5cea5;
  *(undefined1 *)(iVar2 + 0x28) = 1;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  iStack_38 = param_1;
  iStack_34 = unaff_r5;
  uStack_30 = unaff_r6;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x1c),0,0);
  if (iVar4 != 1) {
    return;
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_40,0x14);
    iVar4 = (*(code *)*puStack_3c)(uStack_40);
    if (iVar4 < 1) {
      return;
    }
    if (*(int *)(iVar2 + 0x2c) != 0) {
      iVar4 = *(int *)(iVar2 + 0x1c);
      uVar3 = *(undefined4 *)(iVar2 + 0x24);
      func_0x00e97d5c(&uStack_40,0x1f);
      uVar3 = (*(code *)*puStack_3c)(uStack_40,uVar3);
      if ((iVar4 != 0) && (UISprite::set_spriteName(iVar4,uVar3), *(int *)(iVar2 + 0x1c) != 0)) {
        func_0x00e97d5c(&uStack_40,0xb);
        (*(code *)*puStack_3c)(uStack_40);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_44 = 0x5cf1f;
  iStack_4c = iVar2;
  ppiStack_48 = &piStack_2c;
  UnityEngine.Vector2::get_one(&uStack_54,0,0);
  *(undefined4 *)(iVar4 + 0x20) = uStack_54;
  *(undefined4 *)(iVar4 + 0x24) = uStack_50;
  UnityEngine.Vector2::get_one(&uStack_5c,0,0);
  *(undefined4 *)(iVar4 + 0x28) = uStack_5c;
  *(undefined4 *)(iVar4 + 0x2c) = uStack_58;
  UnityEngine.MonoBehaviour::_ctor(iVar4,0);
  return;
}



// void UISpriteAnimation__Reset (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58ea4

void UISpriteAnimation::Reset(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  *(undefined1 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  if (iVar1 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_1c,0x14);
    iVar1 = (*(code *)*uStack_18)(uStack_1c);
    if (iVar1 < 1) {
      return;
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      iVar1 = *(int *)(param_1 + 0x1c);
      uVar2 = *(undefined4 *)(param_1 + 0x24);
      func_0x00e97d5c(&uStack_1c,0x1f);
      uVar2 = (*(code *)*uStack_18)(uStack_1c,uVar2);
      if ((iVar1 != 0) && (UISprite::set_spriteName(iVar1,uVar2), *(int *)(param_1 + 0x1c) != 0)) {
        func_0x00e97d5c(&uStack_1c,0xb);
        (*(code *)*uStack_18)(uStack_1c);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_20 = 0x5cf1f;
  iStack_28 = param_1;
  iStack_24 = (int)register0x00000054 + -8;
  UnityEngine.Vector2::get_one(&uStack_30,0,0);
  *(undefined4 *)(iVar1 + 0x20) = uStack_30;
  *(undefined4 *)(iVar1 + 0x24) = uStack_2c;
  UnityEngine.Vector2::get_one(&uStack_38,0,0);
  *(undefined4 *)(iVar1 + 0x28) = uStack_38;
  *(undefined4 *)(iVar1 + 0x2c) = uStack_34;
  UnityEngine.MonoBehaviour::_ctor(iVar1,0);
  return;
}



