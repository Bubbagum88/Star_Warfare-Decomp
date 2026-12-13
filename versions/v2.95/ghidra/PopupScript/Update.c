// PopupScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PopupScript__Update (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25be68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::Update(PopupScript *__this,void *method)

{
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  bool bVar3;
  UnityEngine_Mesh *__this_00;
  undefined4 uVar4;
  UnityEngine_Transform *__this_01;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  UnityEngine_Vector3 UVar9;
  float d;
  undefined4 uStackY_8c;
  undefined4 *puStackY_88;
  UnityEngine_Transform *pUStackY_84;
  undefined1 **ppuStackY_80;
  undefined4 uStackY_7c;
  undefined4 uStackY_78;
  undefined4 *puStackY_74;
  undefined1 *puStackY_70;
  undefined4 uStackY_6c;
  void *apvStack_38 [3];
  undefined1 auStack_2c [12];
  
  if (cRam0141ec3c == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141ec3c = '\x01';
  }
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar9 = UnityEngine.Vector3::get_up(auStack_2c,(void *)0x0);
  UVar9 = UnityEngine.Vector3::op_Multiply(apvStack_38,UVar9,d,(void *)0x0);
  if (__this_01 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_position(__this_01,UVar9,apvStack_38[0]);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar5 != (void *)0x0) {
      puVar8 = (undefined4 *)((int)pvVar5 + 0x2c);
      uVar7 = 0;
      do {
        if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar7) {
          return;
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        auVar2 = *(undefined1 (*) [12])(puVar8 + -7);
        __this_01 = (UnityEngine_Transform *)puVar8[-3];
        auVar1 = *(undefined1 (*) [16])(puVar8 + -4);
        uVar4 = *puVar8;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          if (__this->m_UIManager == (UIManager *)0x0) break;
          touch.phase = uVar4;
          touch._12_16_ = auVar1;
          touch._0_12_ = auVar2;
          UIManager::HandleInput(__this->m_UIManager,touch,(void *)0x0);
        }
        puVar8 = puVar8 + 8;
        uVar7 = uVar7 + 1;
      } while( true );
    }
  }
  iVar6 = func_0x00e899f0();
  uStackY_6c = 0x25ff93;
  iVar6 = *(int *)(iVar6 + 0x14);
  puStackY_70 = auStack_2c + 0x24;
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  if (*(int *)(iVar6 + 0x28) != 0) {
    func_0x00e97d5c(&uStackY_78,0x1f);
    (*(code *)*puStackY_74)(uStackY_78);
    return;
  }
  iVar6 = func_0x00e899f0(iVar6,0);
  uStackY_7c = 0x100e4f;
  iVar6 = *(int *)(iVar6 + 0x1c);
  ppuStackY_80 = &puStackY_70;
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  pUStackY_84 = __this_01;
  if (*(int *)(iVar6 + 0x1c) != 0) {
    func_0x00e97d5c(&uStackY_8c,0x1f);
    (*(code *)*puStackY_88)(uStackY_8c);
    if ((*(UnityEngine_MeshFilter **)(iVar6 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh
                              (*(UnityEngine_MeshFilter **)(iVar6 + 0x14),(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
