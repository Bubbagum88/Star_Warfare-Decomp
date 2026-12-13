// UIButtonBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonBase__Destory (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xfa244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::Destory(UIButtonBase *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UISpriteX *pUVar4;
  int iVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pUVar4 = __this->m_HoverSprite;
  if (pUVar4 != (UISpriteX *)0x0) {
    pUVar4->m_Material = (UnityEngine_Material *)0x0;
    method = (void *)0x1;
    pUVar4->m_UpdateUV = true;
  }
  pvVar6 = __this->m_SpriteSet;
  if (pvVar6 == (void *)0x0) goto LAB_000fe2f8;
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    method = extraout_r1;
  }
  if (*(int *)((int)pvVar6 + 0x10) != 0) {
    pvVar6 = __this->m_SpriteSet;
    if (pvVar6 == (void *)0x0) goto LAB_000fe2f8;
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1_00;
    }
    if (*(UISpriteSet **)((int)pvVar6 + 0x10) == (UISpriteSet *)0x0) goto LAB_000fe2f8;
    UISpriteSet::Destory(*(UISpriteSet **)((int)pvVar6 + 0x10),method);
    method = extraout_r1_01;
  }
  pvVar6 = __this->m_SpriteSet;
  if (pvVar6 == (void *)0x0) goto LAB_000fe2f8;
  if (*(uint *)((int)pvVar6 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
    method = extraout_r1_02;
  }
  if (*(int *)((int)pvVar6 + 0x14) != 0) {
    pvVar6 = __this->m_SpriteSet;
    if (pvVar6 == (void *)0x0) goto LAB_000fe2f8;
    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1_03;
    }
    if (*(UISpriteSet **)((int)pvVar6 + 0x14) == (UISpriteSet *)0x0) goto LAB_000fe2f8;
    UISpriteSet::Destory(*(UISpriteSet **)((int)pvVar6 + 0x14),method);
  }
  pvVar6 = __this->m_SpriteSet;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x18) == 0) {
      return;
    }
    pvVar6 = __this->m_SpriteSet;
    if (pvVar6 != (void *)0x0) {
      if (*(uint *)((int)pvVar6 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)((int)pvVar6 + 0x18);
      if (iVar5 != 0) {
        if (cRam0141cec8 == '\0') {
          uVar2 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
          cRam0141cec8 = '\x01';
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar5 + 8) != 0) {
          iVar7 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x17);
            iVar3 = (*(code *)*puStack_24)(uStack_28);
            if (iVar3 <= iVar7) {
              return;
            }
            if (*(int *)(iVar5 + 8) == 0) break;
            func_0x00e97d5c(&uStack_28,0x15);
            iVar3 = (*(code *)*puStack_24)(uStack_28,iVar7);
            if (iVar3 != 0) {
              if (*(int *)(iVar5 + 8) == 0) break;
              func_0x00e97d5c(&uStack_28,0x15);
              uVar2 = (*(code *)*puStack_24)(uStack_28,iVar7);
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar3 == 0) break;
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar3 + 0x30) = 0;
              *(undefined1 *)(iVar3 + 0x6c) = 1;
            }
            iVar7 = iVar7 + 1;
          } while (*(int *)(iVar5 + 8) != 0);
          func_0x00e899f0();
        }
        return;
      }
    }
  }
LAB_000fe2f8:
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x48) = 0xffffffff;
  return;
}
