// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__SetInGrave (Enemy_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x118b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetInGrave(Enemy *__this,bool inGrave,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Rigidbody *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar9;
  float d;
  float d_00;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar10;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_7c [16];
  void *apvStack_6c [3];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  UnityEngine_Transform UStack_48;
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d10c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x21c);
    *(undefined4 *)PTR_DAT_0127db0c = uVar4;
    cRam0141d10c = '\x01';
  }
  puVar2 = PTR_DAT_0127cc1c;
  puVar1 = PTR_DAT_0127cac4;
  if (inGrave) {
    iVar5 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    uVar4 = **(undefined4 **)(iVar5 + 0x50);
    func_0x00e97d5c(&uStack_24,0xd,__this);
    (*(code *)*puStack_20)(uStack_24,uVar4);
    __this_00 = __this->enemyTransform;
    UVar9 = UnityEngine.Vector3::get_down(auStack_30,(void *)0x0);
    UVar9 = UnityEngine.Vector3::op_Multiply
                      (&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,UVar9,d,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::Translate
                (__this_00,UVar9,UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
      puVar1 = PTR_DAT_0127cc1c;
      pUVar8 = __this->enemyObject;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar8 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::set_layer(pUVar8,**(int **)(*(int *)puVar1 + 0x50),(void *)0x0);
        if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
          pUVar6 = UnityEngine.GameObject::get_rigidbody(__this->enemyObject,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
             (pUVar6 = UnityEngine.Component::get_rigidbody
                                 ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
             pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
            UnityEngine.Rigidbody::set_useGravity(pUVar6,false,(void *)0x0);
            if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
               (pUVar6 = UnityEngine.Component::get_rigidbody
                                   ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
               pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
              UnityEngine.Rigidbody::set_isKinematic(pUVar6,true,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pUVar8 = __this->enemyObject;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar8 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar8,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc),(void *)0x0);
      if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
        pUVar6 = UnityEngine.GameObject::get_rigidbody(__this->enemyObject,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          if (((UnityEngine_Component *)__this->enemyTransform == (UnityEngine_Component *)0x0) ||
             (pUVar6 = UnityEngine.Component::get_rigidbody
                                 ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
             pUVar6 == (UnityEngine_Rigidbody *)0x0)) goto LAB_0011ce50;
          UnityEngine.Rigidbody::set_useGravity(pUVar6,true,(void *)0x0);
          if (((UnityEngine_Component *)__this->enemyTransform == (UnityEngine_Component *)0x0) ||
             (pUVar6 = UnityEngine.Component::get_rigidbody
                                 ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
             pUVar6 == (UnityEngine_Rigidbody *)0x0)) goto LAB_0011ce50;
          UnityEngine.Rigidbody::set_isKinematic(pUVar6,false,(void *)0x0);
        }
        pUVar7 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127db0c,(void *)0x0);
        original = (UnityEngine_Object *)0x0;
        if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750))
        {
          original = pUVar7;
        }
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_48,__this->enemyTransform);
          UVar9 = UnityEngine.Vector3::get_down(auStack_54,(void *)0x0);
          UVar9 = UnityEngine.Vector3::op_Multiply(auStack_60,UVar9,d_00,(void *)0x0);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UnityEngine.Vector3::op_Addition(apvStack_6c,UVar9,b,(void *)0x0);
          UVar10 = UnityEngine.Quaternion::get_identity(auStack_7c,(void *)0x0);
          rotation.x = UVar10.w;
          rotation.y = (float)extraout_s4_00;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_00;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,original,UVar10._0_12_,rotation,apvStack_6c[0]);
          return;
        }
      }
    }
  }
LAB_0011ce50:
  iVar5 = func_0x00e899f0();
  if (*(int *)(iVar5 + 0x3c) - 8U < 6) {
    return;
  }
  return;
}
