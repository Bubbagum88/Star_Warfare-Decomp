// WeaponResourceConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Renderer_array* WeaponResourceConfig__GetWeaponRenderers (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0x2d0c54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WeaponResourceConfig::GetWeaponRenderers
                 (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  void *__this_00;
  void *pvVar1;
  UISprite *pUVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_Transform *pUVar4;
  uint uVar5;
  
  if (cRam00e72916 == '\0') {
    func_0x00b9583c(0x3171);
    cRam00e72916 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65e4c);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e69a08);
  pvVar1 = (void *)(gunID - 0x24);
  if (pvVar1 < (void *)0xb) {
    uVar5 = *(uint *)(&UNK_00c3a090 + (int)pvVar1 * 4);
    if (10 < uVar5) {
      return pvVar1;
    }
    pvVar1 = (void *)(uVar5 * 4);
    switch(uVar5) {
    default:
      goto LAB_002e0d18;
    case 1:
    case 2:
      goto LAB_002e0e48;
    case 3:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(weaponObj,_DAT_00e688f4);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pWVar3,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      break;
    case 4:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(weaponObj,_DAT_00e688f4);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pWVar3,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      break;
    case 6:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      break;
    case 7:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e71e80,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721ac,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721b0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      break;
    case 8:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(weaponObj,_DAT_00e688f4);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pWVar3,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e70cf8,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e70cfc,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      break;
    case 9:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721b4,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721b8,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721bc,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721c0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721c4,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721c8,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721cc,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      break;
    case 10:
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721d0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721d4,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721d8,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721dc,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721e0,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
      if (weaponObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721e4,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
    }
    goto code_r0x002e0e18;
  }
LAB_002e0d18:
  if (8 < gunID - 0x18U) goto LAB_002e0de0;
  pvVar1 = *(void **)(&UNK_00c3a0c0 + (gunID - 0x18U) * 4);
  switch(pvVar1) {
  case (void *)0xc:
    if (weaponObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    break;
  case (void *)0xe:
    if (weaponObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
    if (weaponObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    break;
  case (void *)0xf:
    if (weaponObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721a4,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    break;
  case (void *)0x10:
    if (weaponObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e721a8,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    break;
  default:
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
  case (void *)0xd:
LAB_002e0de0:
    if (weaponObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = (UISprite *)
             UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(weaponObj,_DAT_00e688f4);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
  }
code_r0x002e0e18:
  System.Collections.Generic.List<Renderer>::Add
            (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<Renderer>::ToArray(__this_00,_DAT_00e69a10);
LAB_002e0e48:
  return pvVar1;
}
