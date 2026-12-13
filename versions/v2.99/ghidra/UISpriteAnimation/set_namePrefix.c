// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteAnimation__set_namePrefix (UISpriteAnimation_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x51832c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_namePrefix(UISpriteAnimation *__this,System_String *value,void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  UISprite *pUVar5;
  void *pvVar6;
  UIAtlas *pUVar7;
  void *__this_00;
  undefined4 unaff_r5;
  System_String *__this_01;
  undefined4 uVar8;
  undefined4 unaff_r6;
  System_String *pSVar9;
  UnityEngine_Renderer *item;
  undefined4 uVar10;
  undefined4 unaff_r7;
  int iVar11;
  undefined4 unaff_r8;
  undefined4 uVar12;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e7316b == '\0') {
    func_0x00b9583c(0x2ebc);
    cRam00e7316b = '\x01';
  }
  pSVar9 = __this->mPrefix;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,pSVar9,value,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this->mPrefix = value;
  if (cRam00e7316d == '\0') {
    func_0x00b9583c(0x2eba);
    cRam00e7316d = '\x01';
  }
  pUVar5 = __this->mSprite;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e69918);
    __this->mSprite = pUVar5;
  }
  pvVar6 = __this->mSpriteNames;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar6,_DAT_00e67828);
  pUVar5 = __this->mSprite;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = __this->mSprite;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = pUVar5->mAtlas;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar5 = __this->mSprite;
      if (pUVar5 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = pUVar5->mAtlas;
      if (pUVar7 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = UIAtlas::get_spriteList(pUVar7,(void *)0x0);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e69454);
      if (0 < iVar2) {
        iVar11 = 0;
        do {
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar6,iVar11,_DAT_00e69458);
          pSVar9 = __this->mPrefix;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
          if (bVar1) {
LAB_00528650:
            __this_00 = __this->mSpriteNames;
            if (pvVar3 == (void *)0x0) {
              func_0x00bbf674();
            }
            item = *(UnityEngine_Renderer **)((int)pvVar3 + 8);
            if (__this_00 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e66e10);
          }
          else {
            if (pvVar3 == (void *)0x0) {
              func_0x00bbf674();
            }
            __this_01 = *(System_String **)((int)pvVar3 + 8);
            pSVar9 = __this->mPrefix;
            if (__this_01 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = System.String::StartsWith(__this_01,pSVar9,(void *)0x0);
            if (bVar1) goto LAB_00528650;
          }
          iVar11 = iVar11 + 1;
        } while (iVar2 != iVar11);
      }
      pvVar6 = __this->mSpriteNames;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = _DAT_00e6991c;
      uVar10 = *(undefined4 *)((int)pvVar6 + 8);
      uVar12 = *(undefined4 *)((int)pvVar6 + 0xc);
      iVar11 = *(int *)(*(int *)(*(int *)(_DAT_00e6991c + 0xc) + 0x54) + 0x84);
      func_0x00b89484(iVar11);
      if (((*(byte *)(iVar11 + 0xb2) & 1) != 0) &&
         (iVar11 = *(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x54) + 0x84), func_0x00b89484(iVar11),
         *(int *)(iVar11 + 0x60) == 0)) {
        uVar8 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x54) + 0x84);
        func_0x00b89484(uVar8);
        func_0x00ba83b8(uVar8);
      }
      uVar8 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar2 + 0xc) + 0x54) + 0x80))(0);
      puVar4 = *(undefined4 **)(*(int *)(*(int *)(iVar2 + 0xc) + 0x54) + 0x88);
      (*(code *)*puVar4)(0,uVar10,0,uVar12,uVar8,puVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8
                         ,unaff_r10,unaff_r11,unaff_lr);
      *(int *)((int)pvVar6 + 0x10) = *(int *)((int)pvVar6 + 0x10) + 1;
      return;
    }
  }
  return;
}
