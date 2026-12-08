// FADScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FADScript___ctor (FADScript_o* __this, const MethodInfo* method);
// RVA 0x149b3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FADScript::_ctor(FADScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// System_Collections_IEnumerator_o* FADScript__Start (FADScript_o* __this, const MethodInfo* method);
// RVA 0x149b44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FADScript::Start(FADScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141d6a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df88;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x236);
    *(undefined4 *)PTR_DAT_0127df88 = uVar1;
    method = (void *)0x1;
    cRam0141d6a8 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    return pvVar2;
  }
  *(FADScript **)((int)pvVar2 + 0x14) = __this;
  return pvVar2;
}



// void FADScript__Update (FADScript_o* __this, const MethodInfo* method);
// RVA 0x149ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FADScript::Update(FADScript *__this,void *method)

{
  return;
}



// void FADScript__OnGUI (FADScript_o* __this, const MethodInfo* method);
// RVA 0x149ba4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FADScript::OnGUI(FADScript *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  undefined4 extraout_s3_00;
  undefined8 uVar6;
  float left;
  float top;
  float width;
  float height;
  UnityEngine_Texture *pUStack_2c;
  UnityEngine_GUIStyle *pUStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d6ac == '\0') {
    uVar3 = func_0x00e8e7f8(0x237);
    *(undefined4 *)PTR_DAT_0127de9c = uVar3;
    uVar3 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141d6ac = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->texture,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (__this->texture != (UnityEngine_Texture2D *)0x0) {
    func_0x00e97d5c(&uStack_1c,4);
    uVar3 = (*(code *)*puStack_18)(uStack_1c);
    if (__this->texture != (UnityEngine_Texture2D *)0x0) {
      func_0x00e97d5c(&uStack_1c,5);
      uVar4 = (*(code *)*puStack_18)(uStack_1c);
      __this_00.m_Height = (float)extraout_s3;
      __this_00.m_Width = (float)extraout_s2;
      FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      pUStack_28 = *(UnityEngine_GUIStyle **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pvStack_24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pUStack_2c = (UnityEngine_Texture *)0x0;
      uVar6 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      __this_00.m_XMin = (float)(int)uVar6;
      __this_00.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
      UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&pUStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127de9c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127de9c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.GUIStyle::get_none((void *)0x0,(void *)0x0);
      uVar3 = extraout_s0;
      uVar4 = extraout_s1;
      uVar6 = extraout_d1;
      if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar6 = CONCAT44(extraout_s3_00,extraout_s2_00);
        uVar3 = extraout_s0_00;
        uVar4 = extraout_s1_00;
      }
      position.m_YMin = (float)uVar4;
      position.m_XMin = (float)uVar3;
      position.m_Width = (float)(int)uVar6;
      position.m_Height = (float)(int)((ulonglong)uVar6 >> 0x20);
      bVar2 = UnityEngine.GUI::Button((void *)0x0,position,pUStack_2c,pUStack_28,pvStack_24);
      puVar1 = PTR_DAT_0127ccd8;
      if (!bVar2) {
        return;
      }
      iVar5 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x4c),(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



