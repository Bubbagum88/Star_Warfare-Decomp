// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombPhysicsScript__Update (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x166a2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::Update(GiftBombPhysicsScript *__this,void *method)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar5;
  void *extraout_r1;
  GiftBombScript *__this_00;
  void *pvVar6;
  float in_s0;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar8;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar9;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_58 [16];
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  
  if (__this->isPlaying == false) {
    return;
  }
  pvVar6 = __this->touchGround;
  if (pvVar6 == (void *)0x0) {
    in_s0 = (float)func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4(0,method);
    in_s0 = (float)func_0x00bbf534(uVar3,0);
  }
  if ((*(char *)((int)pvVar6 + 0x10) == '\0') &&
     (bVar1 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x0), bVar1)) {
    pvVar6 = __this->touchGround;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(undefined1 *)((int)pvVar6 + 0x10) = 1;
    pvVar6 = __this->touchGround;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(undefined1 *)((int)pvVar6 + 0x11) = 0;
  }
  else {
    pvVar6 = __this->touchGround;
    if (pvVar6 == (void *)0x0) {
      in_s0 = (float)func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
      uVar3 = func_0x00bc04b4();
      in_s0 = (float)func_0x00bbf534(uVar3,0);
    }
    if ((*(char *)((int)pvVar6 + 0x11) == '\0') &&
       (bVar1 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x3e5e353f), bVar1)) {
      pvVar6 = __this->touchGround;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) < 2) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      *(undefined1 *)((int)pvVar6 + 0x11) = 1;
      pvVar6 = __this->touchGround;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) < 3) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      *(undefined1 *)((int)pvVar6 + 0x12) = 0;
    }
    else {
      pvVar6 = __this->touchGround;
      if (pvVar6 == (void *)0x0) {
        in_s0 = (float)func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) < 3) {
        uVar3 = func_0x00bc04b4();
        in_s0 = (float)func_0x00bbf534(uVar3,0);
      }
      if ((*(char *)((int)pvVar6 + 0x12) == '\0') &&
         (bVar1 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x3ede353f), bVar1)) {
        pvVar6 = __this->touchGround;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) < 3) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        *(undefined1 *)((int)pvVar6 + 0x12) = 1;
        pvVar6 = __this->touchGround;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) < 4) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        *(undefined1 *)((int)pvVar6 + 0x13) = 0;
      }
      else {
        pvVar6 = __this->touchGround;
        if (pvVar6 == (void *)0x0) {
          in_s0 = (float)func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) < 4) {
          uVar3 = func_0x00bc04b4();
          in_s0 = (float)func_0x00bbf534(uVar3,0);
        }
        if ((*(char *)((int)pvVar6 + 0x13) == '\0') &&
           (bVar1 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x3f400000), bVar1)) {
          pvVar6 = __this->touchGround;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) < 4) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          *(undefined1 *)((int)pvVar6 + 0x13) = 1;
          pvVar6 = __this->touchGround;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) < 5) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          uVar2 = 0;
        }
        else {
          pvVar6 = __this->touchGround;
          if (pvVar6 == (void *)0x0) {
            in_s0 = (float)func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) < 5) {
            uVar3 = func_0x00bc04b4();
            in_s0 = (float)func_0x00bbf534(uVar3,0);
          }
          if (*(char *)((int)pvVar6 + 0x14) != '\0') {
            return;
          }
          bVar1 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x3f666666);
          if (!bVar1) {
            return;
          }
          pvVar6 = __this->touchGround;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar6 + 0xc) == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          *(undefined1 *)((int)pvVar6 + 0x10) = 0;
          pvVar6 = __this->touchGround;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) < 5) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          uVar2 = 1;
        }
        *(undefined1 *)((int)pvVar6 + 0x14) = uVar2;
      }
    }
  }
  if (cRam00e63063 == '\0') {
    func_0x00b9583c(0x135e);
    cRam00e63063 = '\x01';
  }
  __this_00 = __this->giftBombScript;
  if (__this_00 == (GiftBombScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,method_00);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e714a4,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar5;
  }
  uStack_40 = 0;
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  func_0x00ae7d38(&pvStack_48,UStack_3c.klass,0,UStack_3c.m_CachedPtr,0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Quaternion::get_identity(auStack_58,(void *)0x0);
  uVar3 = extraout_s4;
  uVar8 = extraout_s5;
  uVar9 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)extraout_var._0_4_;
    UVar7.z = (float)extraout_var._4_4_;
    UVar7.w = (float)extraout_var._8_4_;
    uVar3 = extraout_s4_00;
    uVar8 = extraout_s5_00;
    uVar9 = extraout_s6_00;
  }
  rotation.x = UVar7.w;
  rotation.y = (float)uVar3;
  rotation.w = (float)uVar9;
  rotation.z = (float)uVar8;
  UnityEngine.Object::Instantiate<GameObject>((void *)0x0,pUVar4,UVar7._0_12_,rotation,pvStack_48);
  return;
}
