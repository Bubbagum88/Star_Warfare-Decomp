// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__CreateDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x2635f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CreateDefent(CoopMantis *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *value;
  UISprite *pUVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  Timer *__this_00;
  uint index;
  UnityEngine_GameObject *__this_01;
  int iVar8;
  float extraout_s0;
  float extraout_s0_00;
  float interval;
  UnityEngine_Quaternion UVar9;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar11;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_40 [16];
  UnityEngine_Transform UStack_30;
  
  if (cRam00e7272b == '\0') {
    func_0x00b9583c(0xa8a);
    cRam00e7272b = '\x01';
  }
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70fc8,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar1;
  }
  __this_01 = __this->bipObject;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_30,pUVar2);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar9 = UnityEngine.Quaternion::get_identity(auStack_40,(void *)0x0);
  uVar6 = extraout_s4;
  uVar10 = extraout_s5;
  uVar11 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar9.x = (float)func_0x00ba83b8();
    UVar9.y = (float)extraout_var._0_4_;
    UVar9.z = (float)extraout_var._4_4_;
    UVar9.w = (float)extraout_var._8_4_;
    uVar6 = extraout_s4_00;
    uVar10 = extraout_s5_00;
    uVar11 = extraout_s6_00;
  }
  rotation.x = UVar9.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar11;
  rotation.z = (float)uVar10;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar9._0_12_,rotation,UStack_30.klass);
  __this->defentObj = pUVar3;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var_00._0_4_;
    UVar9.z = (float)extraout_var_00._4_4_;
    UVar9.w = (float)extraout_var_00._8_4_;
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pUVar3 = __this->bipObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var_01._0_4_;
    UVar9.z = (float)extraout_var_01._4_4_;
    UVar9.w = (float)extraout_var_01._8_4_;
  }
  value = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var_02._0_4_;
    UVar9.z = (float)extraout_var_02._4_4_;
    UVar9.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::set_parent(pUVar2,value,(void *)0x0);
  iVar8 = 4;
  do {
    pUVar3 = __this->defentObj;
    piVar7 = __this->defentScript;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_03._0_4_;
      UVar9.z = (float)extraout_var_03._4_4_;
      UVar9.w = (float)extraout_var_03._8_4_;
    }
    index = iVar8 - 4;
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_04._0_4_;
      UVar9.z = (float)extraout_var_04._4_4_;
      UVar9.w = (float)extraout_var_04._8_4_;
    }
    pUVar2 = UnityEngine.Transform::GetChild(pUVar2,index,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_05._0_4_;
      UVar9.z = (float)extraout_var_05._4_4_;
      UVar9.w = (float)extraout_var_05._8_4_;
    }
    pUVar4 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar2,_DAT_00e68a68);
    if (piVar7 == (int *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_06._0_4_;
      UVar9.z = (float)extraout_var_06._4_4_;
      UVar9.w = (float)extraout_var_06._8_4_;
    }
    if (pUVar4 != (UISprite *)0x0) {
      iVar5 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar7 + 0x18));
      UVar9.y = (float)extraout_var_07._0_4_;
      UVar9.z = (float)extraout_var_07._4_4_;
      UVar9.w = (float)extraout_var_07._8_4_;
      UVar9.x = extraout_s0;
      if (iVar5 == 0) {
        uVar6 = func_0x00bc061c();
        UVar9.x = (float)func_0x00bbf534(uVar6,0);
        UVar9.y = (float)extraout_var_08._0_4_;
        UVar9.z = (float)extraout_var_08._4_4_;
        UVar9.w = (float)extraout_var_08._8_4_;
      }
    }
    if ((uint)piVar7[3] <= index) {
      uVar6 = func_0x00bc04b4();
      UVar9.x = (float)func_0x00bbf534(uVar6,0);
      UVar9.y = (float)extraout_var_09._0_4_;
      UVar9.z = (float)extraout_var_09._4_4_;
      UVar9.w = (float)extraout_var_09._8_4_;
    }
    piVar7[iVar8] = (int)pUVar4;
    pUVar3 = __this->defentObj;
    piVar7 = __this->defentOnebyOneScript;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_10._0_4_;
      UVar9.z = (float)extraout_var_10._4_4_;
      UVar9.w = (float)extraout_var_10._8_4_;
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_11._0_4_;
      UVar9.z = (float)extraout_var_11._4_4_;
      UVar9.w = (float)extraout_var_11._8_4_;
    }
    pUVar2 = UnityEngine.Transform::GetChild(pUVar2,index,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_12._0_4_;
      UVar9.z = (float)extraout_var_12._4_4_;
      UVar9.w = (float)extraout_var_12._8_4_;
    }
    pUVar4 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar2,_DAT_00e68a6c);
    if (piVar7 == (int *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_13._0_4_;
      UVar9.z = (float)extraout_var_13._4_4_;
      UVar9.w = (float)extraout_var_13._8_4_;
    }
    if (pUVar4 != (UISprite *)0x0) {
      iVar5 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar7 + 0x18));
      UVar9.y = (float)extraout_var_14._0_4_;
      UVar9.z = (float)extraout_var_14._4_4_;
      UVar9.w = (float)extraout_var_14._8_4_;
      UVar9.x = extraout_s0_00;
      if (iVar5 == 0) {
        uVar6 = func_0x00bc061c();
        UVar9.x = (float)func_0x00bbf534(uVar6,0);
        UVar9.y = (float)extraout_var_15._0_4_;
        UVar9.z = (float)extraout_var_15._4_4_;
        UVar9.w = (float)extraout_var_15._8_4_;
      }
    }
    if ((uint)piVar7[3] <= index) {
      uVar6 = func_0x00bc04b4();
      UVar9.x = (float)func_0x00bbf534(uVar6,0);
      UVar9.y = (float)extraout_var_16._0_4_;
      UVar9.z = (float)extraout_var_16._4_4_;
      UVar9.w = (float)extraout_var_16._8_4_;
    }
    interval = UVar9.x;
    piVar7[iVar8] = (int)pUVar4;
    iVar8 = iVar8 + 1;
  } while (iVar8 != 7);
  __this_00 = __this->showDefentTimer;
  if (__this_00 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_00,interval,true,(void *)0x0);
  return;
}
