// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x51aff8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpritePosition(UISpriteSet *__this,UnityEngine_Vector2 position,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  float in_r2;
  int iVar6;
  System_Collections_ArrayList *pSVar7;
  float fVar8;
  UISpriteSet UStack_60;
  undefined4 uStack_54;
  
  if (cRam00e73176 == '\0') {
    func_0x00b9583c(position.x,0x2ecc);
    cRam00e73176 = '\x01';
  }
  GetCenter(&UStack_60,__this);
  iVar6 = 0;
  do {
    pSVar7 = __this->m_Sprite;
    if (pSVar7 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar7->klass + 0x16c))
                      (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x170));
    if (iVar2 <= iVar6) {
      return;
    }
    pSVar7 = __this->m_Sprite;
    if (pSVar7 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar3 = (int *)(**(code **)((int)pSVar7->klass + 0x15c))
                              (pSVar7,iVar6,*(undefined4 *)((int)pSVar7->klass + 0x160));
    if (piVar3 == (int *)0x0) {
LAB_0052b154:
      func_0x00bbf674();
      piVar3 = (int *)0x0;
      bVar1 = true;
    }
    else {
      iVar2 = *piVar3;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_54,*(undefined4 *)(iVar2 + 0x18));
        uVar4 = func_0x00bc0478(uStack_54);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_54);
        goto LAB_0052b154;
      }
      bVar1 = false;
    }
    fVar5 = (float)piVar3[7];
    if (bVar1) {
      func_0x00bbf674();
      fVar8 = (float)piVar3[8];
      func_0x00bbf674();
    }
    else {
      fVar8 = (float)piVar3[8];
    }
    piVar3[7] = (int)((float)method + (fVar5 - (float)UStack_60.klass));
    iVar6 = iVar6 + 1;
    piVar3[8] = (int)(in_r2 + (fVar8 - (float)UStack_60.monitor));
    *(undefined1 *)(piVar3 + 0x19) = 1;
    if (*(char *)((int)piVar3 + 0x6d) != '\0') {
      *(undefined1 *)(piVar3 + 0x1b) = 1;
    }
  } while( true );
}
