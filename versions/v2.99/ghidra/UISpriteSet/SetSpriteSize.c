// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpriteSize (UISpriteSet_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x51acb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteSize(UISpriteSet *__this,UnityEngine_Vector2 size,void *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float in_r2;
  int iVar8;
  System_Collections_ArrayList *pSVar9;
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
  
  if (cRam00e73175 == '\0') {
    func_0x00b9583c(0x2ecf);
    cRam00e73175 = '\x01';
  }
  iVar8 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  pSStack_78 = (System_Collections_ArrayList *)0x0;
  GetSpritesRect((UISpriteSet *)(auStack_90 + 8),__this);
  pSStack_78 = (System_Collections_ArrayList *)auStack_90._8_4_;
  uStack_74 = uStack_84;
  uStack_70 = uStack_80;
  uStack_6c = uStack_7c;
  fVar1 = (float)func_0x00ae9298(&pSStack_78,0);
  fVar2 = (float)func_0x00ae92b8(&pSStack_78,0);
  GetCenter((UISpriteSet *)auStack_90,__this);
  do {
    pSVar9 = __this->m_Sprite;
    if (pSVar9 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pSVar9->klass + 0x16c))
                      (pSVar9,*(undefined4 *)((int)pSVar9->klass + 0x170));
    if (iVar3 <= iVar8) {
      return;
    }
    pSVar9 = __this->m_Sprite;
    if (pSVar9 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar4 = (int *)(**(code **)((int)pSVar9->klass + 0x15c))
                              (pSVar9,iVar8,*(undefined4 *)((int)pSVar9->klass + 0x160));
    if (piVar4 == (int *)0x0) {
LAB_0052aea8:
      piVar4 = (int *)0x0;
    }
    else {
      iVar3 = *piVar4;
      if ((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) {
LAB_0052ae84:
        func_0x00bec858(&uStack_64,*(undefined4 *)(iVar3 + 0x18));
        uVar5 = func_0x00bc0478(uStack_64);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack_64);
        goto LAB_0052aea8;
      }
      if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc) goto LAB_0052ae84;
    }
    pSVar9 = __this->m_Sprite;
    if (pSVar9 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)((int)pSVar9->klass + 0x15c))
                              (pSVar9,iVar8,*(undefined4 *)((int)pSVar9->klass + 0x160));
    if (piVar6 == (int *)0x0) {
LAB_0052af30:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar6;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_60,*(undefined4 *)(iVar3 + 0x18));
        uVar5 = func_0x00bc0478(uStack_60);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack_60);
        goto LAB_0052af30;
      }
    }
    iVar3 = *piVar6;
    if ((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) {
LAB_0052af90:
      func_0x00bec858(&uStack_5c,*(undefined4 *)(iVar3 + 0x18));
      uVar5 = func_0x00bc0478(uStack_5c);
      func_0x00bbf534(uVar5,0);
      uVar5 = func_0x00bf260c(&uStack_5c);
      puVar7 = &uStack_64;
      do {
        func_0x00bf260c(puVar7);
        uVar5 = func_0x00112bc8(uVar5);
        puVar7 = &uStack_5c;
      } while( true );
    }
    if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc) goto LAB_0052af90;
    fVar10 = (float)piVar6[5];
    fVar11 = (float)piVar6[6];
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar4[5] = (int)(((float)method / fVar1) * fVar10);
    iVar8 = iVar8 + 1;
    piVar4[6] = (int)((in_r2 / fVar2) * fVar11);
    *(undefined1 *)(piVar4 + 0x19) = 1;
    if (*(char *)((int)piVar4 + 0x6d) != '\0') {
      *(undefined1 *)(piVar4 + 0x1b) = 1;
    }
    piVar4[7] = (int)((float)auStack_90._0_4_ +
                     ((float)method / fVar1) * ((float)piVar4[7] - (float)auStack_90._0_4_));
    piVar4[8] = (int)((float)auStack_90._4_4_ +
                     (in_r2 / fVar2) * ((float)piVar4[8] - (float)auStack_90._4_4_));
    *(undefined1 *)(piVar4 + 0x19) = 1;
    if (*(char *)((int)piVar4 + 0x6d) != '\0') {
      *(undefined1 *)(piVar4 + 0x1b) = 1;
    }
  } while( true );
}
