// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__SetInGrave (Enemy_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x21ae2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetInGrave(Enemy *__this,bool inGrave,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UISprite *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Component *pUVar7;
  int iVar8;
  UnityEngine_Vector3 UVar9;
  float d;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  float d_00;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar12;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar14;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_60 [16];
  void *apvStack_50 [3];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e725cb == '\0') {
    func_0x00b9583c(0xf9c);
    cRam00e725cb = '\x01';
  }
  if (inGrave) {
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,**(undefined4 **)(_DAT_00e64ff8 + 0x50),
               *(undefined4 *)((int)__this->klass + 0x120));
    pUVar5 = __this->enemyTransform;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar9 = UnityEngine.Vector3::get_down(auStack_60,(void *)0x0);
    UVar9 = UnityEngine.Vector3::op_Multiply(&UStack_2c,UVar9,d,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      auVar10._0_4_ = func_0x00bbf674();
      auVar10._4_12_ = extraout_var;
      UVar9 = auVar10._0_12_;
    }
    UnityEngine.Transform::Translate(pUVar5,UVar9,UStack_2c.klass);
    pUVar6 = __this->enemyObject;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar8 = **(int **)(_DAT_00e64ff4 + 0x50);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::set_layer(pUVar6,iVar8,(void *)0x0);
    pUVar6 = __this->enemyObject;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68b84);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pWVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar7 = (UnityEngine_Component *)__this->enemyTransform;
      if (pUVar7 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>(pUVar7,_DAT_00e68b88);
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)pUVar3,false,(void *)0x0);
      pUVar7 = (UnityEngine_Component *)__this->enemyTransform;
      if (pUVar7 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>(pUVar7,_DAT_00e68b88);
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Rigidbody::set_isKinematic((UnityEngine_Rigidbody *)pUVar3,true,(void *)0x0);
    }
  }
  else {
    pUVar6 = __this->enemyObject;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar8 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::set_layer(pUVar6,iVar8,(void *)0x0);
    pUVar6 = __this->enemyObject;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68b84);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pWVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar7 = (UnityEngine_Component *)__this->enemyTransform;
      if (pUVar7 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>(pUVar7,_DAT_00e68b88);
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)pUVar3,true,(void *)0x0);
      pUVar7 = (UnityEngine_Component *)__this->enemyTransform;
      if (pUVar7 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>(pUVar7,_DAT_00e68b88);
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Rigidbody::set_isKinematic((UnityEngine_Rigidbody *)pUVar3,false,(void *)0x0);
    }
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711d8,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar4;
    }
    pUVar5 = __this->enemyTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar9 = UnityEngine.Vector3::get_down(auStack_38,(void *)0x0);
    UVar9 = UnityEngine.Vector3::op_Multiply(auStack_44,UVar9,d_00,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(apvStack_50,UVar9,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar11 = UnityEngine.Quaternion::get_identity(auStack_60,(void *)0x0);
    uVar12 = extraout_s4_00;
    uVar13 = extraout_s5_00;
    uVar14 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00ba83b8();
      UVar11.y = (float)extraout_var_00._0_4_;
      UVar11.z = (float)extraout_var_00._4_4_;
      UVar11.w = (float)extraout_var_00._8_4_;
      uVar12 = extraout_s4_01;
      uVar13 = extraout_s5_01;
      uVar14 = extraout_s6_00;
    }
    rotation.x = UVar11.w;
    rotation.y = (float)uVar12;
    rotation.w = (float)uVar14;
    rotation.z = (float)uVar13;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar6,UVar11._0_12_,rotation,apvStack_50[0]);
  }
  return;
}
