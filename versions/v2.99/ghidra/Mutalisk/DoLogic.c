// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__DoLogic (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x43122c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::DoLogic(Mutalisk *__this,float deltaTime,void *method)

{
  UISprite *pUVar1;
  EnemyState *pEVar2;
  EnemyState *pEVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Component *pUVar5;
  UnityEngine_Transform *pUVar6;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s6;
  float extraout_s6_00;
  float t;
  float fVar9;
  UnityEngine_Vector3 b;
  void *apvStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_4c;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72e58 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1c2a);
    cRam00e72e58 = '\x01';
  }
  Enemy::DoLogic((Enemy *)__this,deltaTime,method);
  (**(code **)((int)__this->klass + 0x1e4))
            (&UStack_34,__this,*(undefined4 *)((int)__this->klass + 0x1e8));
  pEVar3 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pEVar2 = *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
  if (pEVar3 == pEVar2) {
    pUVar5 = (UnityEngine_Component *)__this->collider;
    if (pUVar5 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::GetComponent<UISprite>(pUVar5,_DAT_00e68b88);
    if (pUVar1 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)pUVar1,true,(void *)0x0);
    pUVar5 = (UnityEngine_Component *)__this->collider;
    if (pUVar5 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::GetComponent<UISprite>(pUVar5,_DAT_00e68b88);
    if (pUVar1 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Rigidbody::set_isKinematic((UnityEngine_Rigidbody *)pUVar1,false,(void *)0x0);
  }
  else {
    pEVar3 = __this->state;
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
      pEVar2 = *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
    }
    if (pEVar3 == pEVar2) {
      pUVar4 = __this->enemyTransform;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_34,pUVar4);
    }
    else {
      pUVar4 = __this->enemyTransform;
      fVar9 = __this->floorHeight;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_34,pUVar4);
      pUVar6 = __this->enemyTransform;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_40,pUVar6);
      pUVar6 = __this->enemyTransform;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_4c,pUVar6);
      uStack_50 = 0;
      uStack_54 = 0;
      uStack_58 = 0;
      func_0x00ae7d38(&uStack_58,UStack_40.klass,fVar9 + 2.4,UStack_4c.m_CachedPtr,0);
      a.x = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar7 = extraout_s3;
      uVar8 = extraout_s4;
      fVar9 = extraout_s5;
      t = extraout_s6;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar7 = extraout_s3_00;
        uVar8 = extraout_s4_00;
        fVar9 = extraout_s5_00;
        t = extraout_s6_00;
      }
      b.y = (float)uVar8;
      b.x = (float)uVar7;
      b.z = fVar9;
      value = UnityEngine.Vector3::Lerp(apvStack_64,a,b,t,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_01;
        value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar4,value,apvStack_64[0]);
    }
  }
  return;
}
