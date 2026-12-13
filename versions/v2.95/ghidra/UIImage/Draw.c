// UIImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIImage__Draw (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb2a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Draw(UIImage *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined **extraout_r1;
  undefined4 extraout_r1_00;
  int in_r2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar3 = (uint)bRam0141ce3c;
  if (uVar3 == 0) {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x150);
    method = PTR_DAT_0127d394;
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    uVar3 = 1;
    bRam0141ce3c = 1;
    in_r2 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  uVar12 = CONCAT44(method,uVar3);
  pvVar8 = __this->m_SpriteSet;
  if (pvVar8 != (void *)0x0) {
    iVar10 = 0;
    ppuVar7 = &PTR_DAT_0127d8b4;
    do {
      if (*(int *)((int)pvVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        ppuVar7 = extraout_r1;
        in_r2 = extraout_r2_00;
      }
      iVar5 = *(int *)((int)pvVar8 + 0x10);
      uVar12 = CONCAT44(ppuVar7,iVar5);
      if (iVar5 != 0) {
        in_r2 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || in_r2 == 0) break;
      func_0x00e97d5c(&uStack_28,0x17);
      uVar12 = (*(code *)*puStack_24)(uStack_28);
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 <= iVar10) {
        return;
      }
      pvVar8 = __this->m_SpriteSet;
      if (pvVar8 == (void *)0x0) break;
      pvVar11 = __this->m_Parent;
      iVar5 = extraout_r2_01;
      if (*(int *)((int)pvVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = extraout_r1_00;
        iVar5 = extraout_r2_02;
      }
      iVar6 = *(int *)((int)pvVar8 + 0x10);
      uVar12 = CONCAT44(uVar4,iVar6);
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 8);
      }
      if (iVar6 == 0 || iVar5 == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar12 = (*(code *)*puStack_24)(uStack_28,iVar10);
      if (pvVar11 == (void *)0x0) break;
      uVar9 = *(undefined4 *)puVar1;
      uVar4 = func_0x000ee34c((int)uVar12,*(undefined4 *)puVar2);
      func_0x00e97d9c(&uStack_28,0,uVar9,pvVar11);
      uVar12 = (*(code *)*puStack_24)(uStack_28,uVar4);
      ppuVar7 = (undefined **)((ulonglong)uVar12 >> 0x20);
      pvVar8 = __this->m_SpriteSet;
      iVar10 = iVar10 + 1;
      in_r2 = extraout_r2_03;
    } while (pvVar8 != (void *)0x0);
  }
  func_0x00e899f0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  return;
}
