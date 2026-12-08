// PopupScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PopupScript___ctor (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25bd48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::_ctor(PopupScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141ec34 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141ec34 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->fadeTimer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void PopupScript__Awake (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25bda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::Awake(PopupScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *__this_00;
  UIManager *__this_01;
  uint uVar2;
  UIManager *unaff_r6;
  
  if (cRam0141ec38 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar1;
    cRam0141ec38 = '\x01';
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
LAB_0025fe5a:
    func_0x00e899f0();
  }
  else {
    unaff_r6 = (UIManager *)0x0;
    __this_01 = (UIManager *)
                UnityEngine.GameObject::AddComponent
                          (__this_00,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (__this_01 != (UIManager *)0x0) {
      uVar2 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
      if ((uVar2 <= *(byte *)((int)__this_01->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_01->klass + 0x58) + uVar2 * 4 + -4) ==
          *(int *)PTR_DAT_0127efa0)) {
        __this->m_UIManager = __this_01;
        if (__this_01 == (UIManager *)0x0) goto LAB_0025fe60;
        UIManager::SetParameter(__this_01,0x18,3,false,(void *)0x0);
        if (__this->m_UIManager != (UIManager *)0x0) {
          __this->m_UIManager->m_UIHandler = __this;
          return;
        }
        goto LAB_0025fe5a;
      }
    }
  }
  __this->m_UIManager = unaff_r6;
LAB_0025fe60:
  func_0x00e899f0();
  return;
}



// void PopupScript__Start (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25be64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::Start(PopupScript *__this,void *method)

{
  return;
}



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



// void PopupScript__FrFree (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25bf94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::FrFree(PopupScript *__this,void *method)

{
  int iVar1;
  UnityEngine_Mesh *__this_00;
  UIManager *pUVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  pUVar2 = __this->m_UIManager;
  if (pUVar2 == (UIManager *)0x0) {
    pUVar2 = (UIManager *)func_0x00e899f0();
  }
  if (pUVar2->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  iVar1 = func_0x00e899f0(pUVar2,0);
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    if ((*(UnityEngine_MeshFilter **)(iVar1 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh
                              (*(UnityEngine_MeshFilter **)(iVar1 + 0x14),(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void PopupScript__HandleEvent (PopupScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x25bfac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::HandleEvent
               (PopupScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  return;
}



