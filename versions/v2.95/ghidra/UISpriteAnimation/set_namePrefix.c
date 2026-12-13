// UISpriteAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteAnimation__set_namePrefix (UISpriteAnimation_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x58b44

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_namePrefix(UISpriteAnimation *__this,System_String *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  UISprite *pUVar5;
  UIAtlas *__this_00;
  void *pvVar6;
  int iVar7;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  int iVar9;
  System_String *pSVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c354 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1);
    cRam0141c354 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  pSVar10 = __this->mPrefix;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Inequality((void *)0x0,pSVar10,value,(void *)0x0);
  if (!bVar2) {
    return;
  }
  __this->mPrefix = value;
  if (cRam0141c358 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x80000102);
    *(undefined4 *)PTR_DAT_0127ca8c = uVar4;
    uVar4 = func_0x00e8e864(0x80000103);
    cRam0141c358 = '\x01';
    *(undefined4 *)PTR_DAT_0127cb88 = uVar4;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar5 = (UISprite *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca8c);
    __this->mSprite = pUVar5;
  }
  if (__this->mSpriteNames != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->mSprite != (UISprite *)0x0) {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mSprite->mAtlas,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar5 = __this->mSprite;
      __this_00 = (UIAtlas *)0x0;
      if (pUVar5 != (UISprite *)0x0) {
        __this_00 = pUVar5->mAtlas;
      }
      if ((pUVar5 != (UISprite *)0x0 && __this_00 != (UIAtlas *)0x0) &&
         (pvVar6 = UIAtlas::get_spriteList(__this_00,method_00), pvVar6 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_28,0x14,pvVar6);
        iVar3 = (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127c380;
        if (0 < iVar3) {
          iVar9 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x1f,pvVar6);
            iVar7 = (*(code *)*puStack_24)(uStack_28,iVar9);
            pSVar10 = __this->mPrefix;
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
            pvVar8 = extraout_r2;
            if (bVar2) {
LAB_0005cd2a:
              if (iVar7 != 0) {
                pvVar8 = __this->mSpriteNames;
              }
              if (iVar7 == 0 || pvVar8 == (void *)0x0) goto LAB_0005cd70;
              uVar4 = *(undefined4 *)(iVar7 + 8);
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar4);
            }
            else {
              pSVar10 = (System_String *)0x0;
              if (iVar7 != 0) {
                pSVar10 = *(System_String **)(iVar7 + 8);
              }
              if (iVar7 == 0 || pSVar10 == (System_String *)0x0) goto LAB_0005cd70;
              bVar2 = System.String::StartsWith(pSVar10,__this->mPrefix,(void *)0x0);
              pvVar8 = extraout_r2_00;
              if (bVar2) goto LAB_0005cd2a;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar3);
        }
        if (__this->mSpriteNames != (void *)0x0) {
          System.Collections.Generic.List<string>::Sort
                    (__this->mSpriteNames,*(void **)PTR_DAT_0127cb88);
          return;
        }
      }
    }
  }
LAB_0005cd70:
  func_0x00e899f0();
  return;
}
