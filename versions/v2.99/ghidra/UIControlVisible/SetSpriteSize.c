// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpriteSize (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x4a5f00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteSize
               (UIControlVisible *__this,int index,UnityEngine_Vector2 size,void *method)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  float in_r3;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_90 [12];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  System_Collections_ArrayList *pSStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  pvVar8 = __this->m_SpriteSet;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  pvVar8 = *(void **)((int)pvVar8 + index * 4 + 0x10);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e73175 == '\0') {
    func_0x00b9583c(0x2ecf);
    cRam00e73175 = '\x01';
  }
  iVar6 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  pSStack_78 = (System_Collections_ArrayList *)0x0;
  UISpriteSet::GetSpritesRect((UISpriteSet *)(auStack_90 + 8),pvVar8);
  pSStack_78 = (System_Collections_ArrayList *)auStack_90._8_4_;
  uStack_74 = uStack_84;
  uStack_70 = uStack_80;
  uStack_6c = uStack_7c;
  fVar2 = (float)func_0x00ae9298(&pSStack_78,0);
  fVar3 = (float)func_0x00ae92b8(&pSStack_78,0);
  UISpriteSet::GetCenter((UISpriteSet *)auStack_90,pvVar8);
  do {
    piVar7 = *(int **)((int)pvVar8 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    if (iVar4 <= iVar6) {
      return;
    }
    piVar7 = *(int **)((int)pvVar8 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar6,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_0052aea8:
      piVar7 = (int *)0x0;
    }
    else {
      iVar4 = *piVar7;
      if ((uint)*(byte *)(iVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) {
LAB_0052ae84:
        func_0x00bec858(&uStack_64,*(undefined4 *)(iVar4 + 0x18));
        uVar1 = func_0x00bc0478(uStack_64);
        func_0x00bbf534(uVar1,0);
        func_0x00bf260c(&uStack_64);
        goto LAB_0052aea8;
      }
      if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc) goto LAB_0052ae84;
    }
    piVar9 = *(int **)((int)pvVar8 + 8);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 0x15c))(piVar9,iVar6,*(undefined4 *)(*piVar9 + 0x160));
    if (piVar9 == (int *)0x0) {
LAB_0052af30:
      func_0x00bbf674();
    }
    else {
      iVar4 = *piVar9;
      if (((uint)*(byte *)(iVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_60,*(undefined4 *)(iVar4 + 0x18));
        uVar1 = func_0x00bc0478(uStack_60);
        func_0x00bbf534(uVar1,0);
        func_0x00bf260c(&uStack_60);
        goto LAB_0052af30;
      }
    }
    iVar4 = *piVar9;
    if ((uint)*(byte *)(iVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) {
LAB_0052af90:
      func_0x00bec858(&uStack_5c,*(undefined4 *)(iVar4 + 0x18));
      uVar1 = func_0x00bc0478(uStack_5c);
      func_0x00bbf534(uVar1,0);
      uVar1 = func_0x00bf260c(&uStack_5c);
      puVar5 = &uStack_64;
      do {
        func_0x00bf260c(puVar5);
        uVar1 = func_0x00112bc8(uVar1);
        puVar5 = &uStack_5c;
      } while( true );
    }
    if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc) goto LAB_0052af90;
    fVar10 = (float)piVar9[5];
    fVar11 = (float)piVar9[6];
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7[5] = (int)(((float)method / fVar2) * fVar10);
    iVar6 = iVar6 + 1;
    piVar7[6] = (int)((in_r3 / fVar3) * fVar11);
    *(undefined1 *)(piVar7 + 0x19) = 1;
    if (*(char *)((int)piVar7 + 0x6d) != '\0') {
      *(undefined1 *)(piVar7 + 0x1b) = 1;
    }
    piVar7[7] = (int)((float)auStack_90._0_4_ +
                     ((float)method / fVar2) * ((float)piVar7[7] - (float)auStack_90._0_4_));
    piVar7[8] = (int)((float)auStack_90._4_4_ +
                     (in_r3 / fVar3) * ((float)piVar7[8] - (float)auStack_90._4_4_));
    *(undefined1 *)(piVar7 + 0x19) = 1;
    if (*(char *)((int)piVar7 + 0x6d) != '\0') {
      *(undefined1 *)(piVar7 + 0x1b) = 1;
    }
  } while( true );
}
