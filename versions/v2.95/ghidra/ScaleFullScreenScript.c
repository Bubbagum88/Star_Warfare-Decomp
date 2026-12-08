// ScaleFullScreenScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ScaleFullScreenScript___ctor (ScaleFullScreenScript_o* __this, const MethodInfo* method);
// RVA 0x23aedc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScaleFullScreenScript::_ctor(ScaleFullScreenScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void ScaleFullScreenScript__Start (ScaleFullScreenScript_o* __this, const MethodInfo* method);
// RVA 0x23aee4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScaleFullScreenScript::Start(ScaleFullScreenScript *__this,void *method)

{
  UnityEngine_Vector3 value;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvVar10;
  void **ppvVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar12;
  float extraout_s2;
  float extraout_s2_00;
  float fVar13;
  float x;
  float y;
  float y_00;
  float z;
  float z_00;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  UnityEngine_Transform UStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  
  iVar6 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0);
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (iVar6 == 3) {
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_28,pUVar7);
      uStack_30 = 0;
      UStack_40.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      uStack_2c = 0;
      UnityEngine.Vector3::_ctor(UVar2,x,y,z,&UStack_40.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        ppvVar11 = &UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
        uVar9 = extraout_s0;
        uVar12 = extraout_s1;
        fVar13 = extraout_s2;
LAB_0023efa4:
        value.y = (float)uVar12;
        value.x = (float)uVar9;
        value.z = fVar13;
        UnityEngine.Transform::set_localScale(__this_00,value,*ppvVar11);
        return;
      }
    }
  }
  else {
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localScale(&UStack_40,pUVar7);
      uVar1 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uStack_48 = 0;
      uVar3 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      pvStack_4c = (void *)0x0;
      uStack_44 = 0;
      UVar2.z = (float)uVar3;
      UVar2.x = (float)(int)uVar1;
      UVar2.y = (float)(int)((ulonglong)uVar1 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar2,(float)((ulonglong)uVar3 >> 0x20),y_00,z_00,&pvStack_4c);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        ppvVar11 = &pvStack_4c;
        uVar9 = extraout_s0_00;
        uVar12 = extraout_s1_00;
        fVar13 = extraout_s2_00;
        goto LAB_0023efa4;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141ea60 == '\0') {
    uVar9 = func_0x00e8e7f8(0x42f);
    *(undefined4 *)PTR_DAT_0127f49c = uVar9;
    uVar9 = func_0x00e8e7f8(0x430);
    *(undefined4 *)PTR_DAT_0127f4a0 = uVar9;
    uVar9 = func_0x00e8e864(0x80000233);
    *(undefined4 *)PTR_DAT_0127f444 = uVar9;
    uVar9 = func_0x00e8e864(0x80000234);
    *(undefined4 *)PTR_DAT_0127f448 = uVar9;
    cRam0141ea60 = '\x01';
  }
  *(undefined4 *)(iVar6 + 0x10) = 1;
  *(undefined4 *)(iVar6 + 0x14) = 0x42c80000;
  *(undefined4 *)(iVar6 + 0x18) = 0x42c80000;
  puVar4 = PTR_DAT_0127f49c;
  *(undefined4 *)(iVar6 + 0x1c) = 0x41200000;
  *(undefined4 *)(iVar6 + 0x20) = 0x41200000;
  *(undefined4 *)(iVar6 + 0x24) = 0x3f800000;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar10,*(void **)PTR_DAT_0127f444);
  *(void **)(iVar6 + 0x28) = pvVar10;
  puVar5 = PTR_DAT_0127f4a0;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4a0);
  puVar4 = PTR_DAT_0127f448;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar10,*(void **)PTR_DAT_0127f448);
  *(void **)(iVar6 + 0x2c) = pvVar10;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar10,*(void **)puVar4);
  *(void **)(iVar6 + 0x30) = pvVar10;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar6);
  return;
}



