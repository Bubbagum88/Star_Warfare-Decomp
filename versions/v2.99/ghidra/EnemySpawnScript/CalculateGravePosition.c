// EnemySpawnScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Transform_o* EnemySpawnScript__CalculateGravePosition (EnemySpawnScript_o* __this, UnityEngine_Transform_o* playerTrans, const MethodInfo* method);
// RVA 0x22d99c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
EnemySpawnScript::CalculateGravePosition
          (EnemySpawnScript *__this,UnityEngine_Transform *playerTrans,void *method)

{
  void *pvVar1;
  float fVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *__this_01;
  uint uVar5;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  UnityEngine_Vector3 b;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 uVar12;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72619 == '\0') {
    func_0x00b9583c(0xfc2);
    cRam00e72619 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar1 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 8),
                      (void *)0x0);
  uVar5 = 0;
  __this_00 = (UnityEngine_GameObject *)0x0;
  fVar7 = 99999.0;
  while( true ) {
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar1 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    __this_01 = *(UnityEngine_GameObject **)((int)pvVar1 + uVar5 * 4 + 0x10);
    if (playerTrans == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_4c,playerTrans);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_58,pUVar4);
    uVar3 = extraout_s3;
    uVar6 = extraout_s4;
    fVar2 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar3 = extraout_s3_00;
      uVar6 = extraout_s4_00;
      fVar2 = extraout_s5_00;
    }
    uVar12 = 0;
    b.y = (float)uVar6;
    b.x = (float)uVar3;
    b.z = fVar2;
    pvVar8 = UStack_4c.m_CachedPtr;
    pvVar9 = UStack_58.klass;
    pvVar10 = UStack_58.monitor;
    pvVar11 = UStack_58.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_68,a,b,(void *)0x0);
    uStack_40 = uStack_68;
    uStack_3c = uStack_64;
    uStack_38 = uStack_60;
    fVar2 = (float)func_0x00af9000(&uStack_40,0,uStack_68,uStack_64,pvVar8,pvVar9,pvVar10,pvVar11,
                                   uVar12);
    uVar5 = uVar5 + 1;
    if (fVar2 < fVar7) {
      __this_00 = __this_01;
      fVar7 = fVar2;
    }
  }
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  return pUVar4;
}
