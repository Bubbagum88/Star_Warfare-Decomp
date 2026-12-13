// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpriteRotation (UISpriteSet_o* __this, float rotation, const MethodInfo* method);
// RVA 0x51b4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteRotation(UISpriteSet *__this,float rotation,void *method)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  int unaff_r4;
  int iVar7;
  int *piVar8;
  float fVar9;
  float in_r12;
  float unaff_s16;
  float unaff_s18;
  float unaff_s22;
  undefined4 uStack_4;
  
  uStack_4 = 0x52b4f6;
  *(int *)unaff_r4 = unaff_r4;
  *(undefined4 *)((int)method + -0x14e5b022) = 0xeb1a4fde;
  piVar1 = piRameb6d0052;
  iVar7 = 0;
  do {
    piVar8 = *(int **)(unaff_r4 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674(rotation);
    }
    iVar3 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    if (iVar3 <= iVar7) {
      return;
    }
    piVar8 = *(int **)(unaff_r4 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x15c))(piVar8,iVar7,*(undefined4 *)(*piVar8 + 0x160));
    if (piVar8 == (int *)0x0) {
LAB_0052b154:
      func_0x00bbf674();
      piVar8 = (int *)0x0;
      bVar2 = true;
    }
    else {
      iVar3 = *piVar8;
      uVar5 = (uint)*(byte *)(*piVar1 + 0xac);
      if ((*(byte *)(iVar3 + 0xac) < uVar5) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + uVar5 * 4 + -4) != *piVar1)) {
        func_0x00bec858(&uStack_4,*(undefined4 *)(iVar3 + 0x18));
        uVar4 = func_0x00bc0478(uStack_4);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_4);
        goto LAB_0052b154;
      }
      bVar2 = false;
    }
    fVar6 = (float)piVar8[7];
    if (bVar2) {
      func_0x00bbf674();
      fVar9 = (float)piVar8[8];
      func_0x00bbf674();
    }
    else {
      fVar9 = (float)piVar8[8];
    }
    piVar8[7] = (int)(unaff_s22 + (fVar6 - unaff_s18));
    iVar7 = iVar7 + 1;
    rotation = unaff_s16 + (fVar9 - in_r12);
    piVar8[8] = (int)rotation;
    *(undefined1 *)(piVar8 + 0x19) = 1;
    if (*(char *)((int)piVar8 + 0x6d) != '\0') {
      *(undefined1 *)(piVar8 + 0x1b) = 1;
    }
  } while( true );
}
