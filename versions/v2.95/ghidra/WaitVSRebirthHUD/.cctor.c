// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WaitVSRebirthHUD___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2244dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::_cctor(void *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if (cRam0141e7c4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3d4);
    method = PTR_DAT_0127f008;
    *(undefined4 *)PTR_DAT_0127f008 = uVar2;
    cRam0141e7c4 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2,method);
  iVar3 = func_0x00e860a0(uVar2,3);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar3 + 0xc);
    if (uVar4 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined4 *)(iVar3 + 0x10) = 5;
    if (uVar4 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined4 *)(iVar3 + 0x14) = 10;
    if (uVar4 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar3 + 0x18) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127f008 + 0x50) = iVar3;
    return;
  }
  iVar5 = func_0x00e899f0();
  uStack_10 = 0x228589;
  iStack_18 = iVar3;
  iStack_14 = (int)register0x00000054 + -8;
  if (*(UIControl **)(iVar5 + 0x3c) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x3c),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x40) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x40),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x40) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x44) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x44),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x44) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x58) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x58),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x58) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x48) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x48),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x48) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x4c) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x4c),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x50) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x50),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x50) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x54) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x54),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x54) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x5c) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x5c),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x5c) == 0) {
LAB_002286d8:
        iVar3 = func_0x00e899f0();
        if (*(UIImage **)(iVar3 + 0x3c) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x3c),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x3c) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x40) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x40),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x40) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x44) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x44),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x44) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x48) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x48),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x48) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x4c) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x4c),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x4c) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x50) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x50),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x50) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x58) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x58),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x58) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x5c) == (UIImage *)0x0) {
          return;
        }
        UIImage::Free(*(UIImage **)(iVar3 + 0x5c),(void *)0x0);
        *(undefined4 *)(iVar3 + 0x5c) = 0;
        return;
      }
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  return;
}
