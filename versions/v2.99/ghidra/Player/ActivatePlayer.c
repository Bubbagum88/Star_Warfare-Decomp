// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__ActivatePlayer (Player_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x30285c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ActivatePlayer(Player *__this,bool bEnable,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  UnityEngine_Transform *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_GameObject *pUVar7;
  Weapon *pWVar8;
  UnityEngine_Transform *pUVar9;
  System_String *pSVar10;
  int iVar11;
  
  if (cRam00e729cf == '\0') {
    func_0x00b9583c(0x1ef4);
    cRam00e729cf = '\x01';
  }
  pUVar9 = __this->playerTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e70e38,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (bEnable) {
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,true,(void *)0x0);
    pUVar9 = __this->playerTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e70e3c,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,true,(void *)0x0);
    pUVar9 = __this->playerTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e70e40,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,true,(void *)0x0);
    pUVar9 = __this->playerTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e70e44,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,true,(void *)0x0);
    pUVar9 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar10,_DAT_00e7188c,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar10,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    if (bVar1) {
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
      if (pUVar2 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,true,(void *)0x0);
    }
    else {
      iVar11 = 0;
      iVar6 = UnityEngine.Transform::GetChildCount(pUVar9,(void *)0x0);
      if (0 < iVar6) {
        do {
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.Transform::GetChild(pUVar9,iVar11,(void *)0x0);
          if (pUVar3 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar3,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.GameObject::SetActiveRecursively(pUVar7,true,(void *)0x0);
          iVar11 = iVar11 + 1;
        } while (iVar6 != iVar11);
      }
    }
    pWVar8 = __this->weapon;
    if (pWVar8 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = 1;
  }
  else {
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,false,(void *)0x0);
    pUVar9 = __this->playerTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e70e3c,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,false,(void *)0x0);
    pUVar9 = __this->playerTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e70e40,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,false,(void *)0x0);
    pUVar9 = __this->playerTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e70e44,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,false,(void *)0x0);
    pUVar9 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar10,_DAT_00e7188c,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar10,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    if (bVar1) {
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
      if (pUVar2 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar2,false,(void *)0x0);
    }
    else {
      iVar11 = 0;
      iVar6 = UnityEngine.Transform::GetChildCount(pUVar9,(void *)0x0);
      if (0 < iVar6) {
        do {
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.Transform::GetChild(pUVar9,iVar11,(void *)0x0);
          if (pUVar3 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar3,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
          iVar11 = iVar11 + 1;
        } while (iVar6 != iVar11);
      }
    }
    pWVar8 = __this->weapon;
    if (pWVar8 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = 0;
  }
  pUVar7 = pWVar8->gun;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(pWVar8,iVar6,0);
  }
  if (pcRam00e74e14 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00c46804);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00c46804);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e74e14 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00923e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e14)(pUVar7,iVar6 != 0);
  return;
}
