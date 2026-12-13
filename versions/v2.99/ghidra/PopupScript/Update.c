// PopupScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PopupScript__Update (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x31b744

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::Update(PopupScript *__this,void *method)

{
  UITouchInner touch;
  bool bVar1;
  UnityEngine_Transform *__this_00;
  void *pvVar2;
  undefined *puVar3;
  undefined4 uVar4;
  UIManager *pUVar5;
  uint uVar6;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var;
  float d;
  void *apvStack_3c [3];
  undefined1 auStack_30 [12];
  
  if (cRam00e72a5a == '\0') {
    func_0x00b9583c(0x1fa9);
    cRam00e72a5a = '\x01';
  }
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Vector3::get_up(auStack_30,(void *)0x0);
  UVar7 = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar7,d,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    UVar7.x = (float)func_0x00bbf674();
    UVar7.y = (float)(int)extraout_var;
    UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_00,UVar7,apvStack_3c[0]);
  if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar2 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  uVar6 = 0;
  puVar3 = &DAT_00e64378;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674(puVar3);
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar6) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    touch = *(UITouchInner *)((int)pvVar2 + uVar6 * 0x20 + 0x10);
    pUVar5 = __this->m_UIManager;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar3 = (undefined *)(uint)bVar1;
    if (puVar3 == (undefined *)0x1) {
      pUVar5 = __this->m_UIManager;
      if (pUVar5 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UIManager::HandleInput(pUVar5,touch,(void *)0x0);
      puVar3 = (undefined *)(uint)bVar1;
    }
    uVar6 = uVar6 + 1;
  }
  return;
}
