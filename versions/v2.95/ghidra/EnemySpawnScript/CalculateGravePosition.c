// EnemySpawnScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Transform_o* EnemySpawnScript__CalculateGravePosition (EnemySpawnScript_o* __this, UnityEngine_Transform_o* playerTrans, const MethodInfo* method);
// RVA 0x1220ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
EnemySpawnScript::CalculateGravePosition
          (EnemySpawnScript *__this,UnityEngine_Transform *playerTrans,void *method)

{
  int iVar1;
  void *pvVar2;
  float extraout_r0;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar3;
  int extraout_r1;
  code *unaff_r8;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Vector3 UVar4;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float fVar5;
  UnityEngine_Vector3 b;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined1 auStack_4c [24];
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  if (cRam0141d1c8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccac;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xf8);
    *(int *)PTR_DAT_0127ccac = iVar1;
    cRam0141d1c8 = '\x01';
  }
  uStack_34 = 0;
  uStack_2c = 0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccac;
  }
  pvVar2 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(iVar1 + 0x50) + 8),(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    fVar5 = 99999.0;
    unaff_r8 = (code *)0x0;
    __this_00 = (UnityEngine_GameObject *)0x0;
    while ((int)unaff_r8 < (int)*(code **)((int)pvVar2 + 0xc)) {
      if (*(code **)((int)pvVar2 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (playerTrans == (UnityEngine_Transform *)0x0) goto LAB_001261ec;
      __this_01 = *(UnityEngine_GameObject **)((int)pvVar2 + (int)unaff_r8 * 4 + 0x10);
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_4c + 0xc),playerTrans);
      if ((__this_01 == (UnityEngine_GameObject *)0x0) ||
         (pUVar3 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
         pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_001261ec;
      UVar4 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_4c,pUVar3);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar4 = UnityEngine.Vector3::op_Subtraction(&uStack_58,UVar4,b,(void *)0x0);
      uStack_2c = uStack_50;
      uStack_34 = uStack_58;
      UnityEngine.Vector3::get_sqrMagnitude(UVar4,&uStack_34);
      unaff_r8 = unaff_r8 + 1;
      if (extraout_r0 < fVar5) {
        __this_00 = __this_01;
        fVar5 = extraout_r0;
      }
    }
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar3 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      return pUVar3;
    }
  }
LAB_001261ec:
  func_0x00e899f0();
  (*unaff_r8)();
  iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  return (UnityEngine_Transform *)(uint)(iVar1 < 5 && 1 < extraout_r1 - 3U);
}
