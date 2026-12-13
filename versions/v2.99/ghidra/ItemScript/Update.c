// ItemScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ItemScript__Update (ItemScript_o* __this, const MethodInfo* method);
// RVA 0x1fa9a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemScript::Update(ItemScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  UnityEngine_Transform *pUVar2;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar3;
  float extraout_r0_01;
  undefined8 extraout_var;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined8 extraout_var_00;
  UnityEngine_Vector3 eulerAngles;
  undefined8 extraout_var_01;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar6;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_07;
  float extraout_s3;
  float extraout_s3_00;
  float fVar8;
  float fVar9;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnityEngine_Transform UStack_64;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  
  if (cRam00e72548 == '\0') {
    func_0x00b9583c(0x172b);
    cRam00e72548 = '\x01';
  }
  fVar8 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar4._4_8_ = extraout_var;
  auVar4._0_4_ = extraout_r0;
  auVar5._0_8_ = auVar4._0_8_;
  auVar5._8_4_ = 0x3cf5c28f;
  UVar6._4_8_ = auVar5._4_8_;
  UVar6.x = fVar8 + extraout_r0;
  __this->deltaTime = UVar6.x;
  if (0.03 <= UVar6.x) {
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    fVar8 = extraout_s3;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar6.x = (float)func_0x00ba83b8();
      UVar6.y = (float)(int)extraout_var_00;
      UVar6.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      fVar8 = extraout_s3_00;
    }
    eulerAngles = UnityEngine.Vector3::op_Multiply(&UStack_4c,UVar6,fVar8,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      eulerAngles.x = (float)func_0x00bbf674();
      eulerAngles.y = (float)(int)extraout_var_01;
      eulerAngles.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.Transform::Rotate(pUVar2,eulerAngles,UStack_4c.klass);
    if (__this->enableUpandDown != false) {
      bVar1 = __this->moveUp;
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      if (bVar1 == false) {
        UVar6 = UnityEngine.Transform::get_position(&UStack_4c,pUVar2);
        uVar7 = UVar6._4_8_;
        fVar8 = __this->moveSpeed;
        fVar9 = __this->deltaTime;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          uVar7 = extraout_var_05;
        }
        UnityEngine.Mathf::MoveTowards
                  ((void *)0x0,fVar8 * fVar9,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),
                   UStack_4c.monitor);
        pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_58,pUVar3);
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_64,pUVar3);
        uStack_68 = 0;
        uStack_6c = 0;
        pvStack_70 = (void *)0x0;
        value_00.x = (float)func_0x00ae7d38(&pvStack_70,UStack_58.klass,extraout_r0_01,
                                            UStack_64.m_CachedPtr,0);
        value_00.y = (float)(int)extraout_var_06;
        value_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          value_00.x = (float)func_0x00bbf674();
          value_00.y = (float)(int)extraout_var_07;
          value_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        }
        UnityEngine.Transform::set_position(pUVar2,value_00,pvStack_70);
        if (extraout_r0_01 <= __this->LowPos) {
          __this->moveUp = true;
        }
      }
      else {
        UVar6 = UnityEngine.Transform::get_position(&UStack_4c,pUVar2);
        uVar7 = UVar6._4_8_;
        fVar8 = __this->deltaTime;
        fVar9 = __this->moveSpeed;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          uVar7 = extraout_var_02;
        }
        UnityEngine.Mathf::MoveTowards
                  ((void *)0x0,fVar9 * fVar8,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),
                   UStack_4c.monitor);
        pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_58,pUVar3);
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_64,pUVar3);
        uStack_68 = 0;
        uStack_6c = 0;
        pvStack_70 = (void *)0x0;
        value.x = (float)func_0x00ae7d38(&pvStack_70,UStack_58.klass,extraout_r0_00,
                                         UStack_64.m_CachedPtr,0);
        value.y = (float)(int)extraout_var_03;
        value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_04;
          value.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
        }
        UnityEngine.Transform::set_position(pUVar2,value,pvStack_70);
        if (__this->HighPos <= extraout_r0_00) {
          __this->moveUp = false;
        }
      }
    }
    __this->deltaTime = 0.0;
  }
  return;
}
