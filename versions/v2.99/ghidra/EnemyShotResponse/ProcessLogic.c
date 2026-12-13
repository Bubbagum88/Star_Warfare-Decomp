// EnemyShotResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyShotResponse__ProcessLogic (EnemyShotResponse_o* __this, const MethodInfo* method);
// RVA 0x22b76c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotResponse::ProcessLogic(EnemyShotResponse *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  WWWBehaviorScript *pWVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  System_String *pSVar10;
  void *pvVar11;
  void *pvVar12;
  uint in_fpscr;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  float fVar19;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var_02 [12];
  float fVar20;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar21;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar22;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar23;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [12];
  WWWManager *pWStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72610 == '\0') {
    func_0x00b9583c(0xfba);
    cRam00e72610 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pWStack_50 = (WWWManager *)0x0;
  iVar8._0_2_ = __this->m_y;
  iVar8._2_2_ = __this->m_z;
  fVar13 = (float)VectorSignedToFloat((int)__this->m_x,(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar8,(byte)(in_fpscr >> 0x16) & 3);
  fVar20 = (float)VectorSignedToFloat(iVar8 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae7d38(&pvStack_40,fVar13 / 10.0,fVar19 / 10.0,fVar20 / 10.0,0);
  iVar9._0_2_ = __this->m_sx;
  iVar9._2_2_ = __this->m_sy;
  fVar13 = (float)VectorSignedToFloat((int)__this->m_sz,(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar20 = (float)VectorSignedToFloat(iVar9 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
  auVar15._0_4_ = func_0x00ae7d38(&pWStack_50,fVar19 / 10.0,fVar20 / 10.0,fVar13 / 10.0,0);
  auVar15._4_12_ = extraout_var;
  uVar2 = (uint)__this->m_enemyType;
  pSVar10 = _DAT_00e71230;
  if (uVar2 - 2 < 5) {
    if (6 < *(uint *)(&UNK_00c39d40 + (uVar2 - 2) * 4)) {
      return;
    }
    switch(uVar2) {
    case 2:
      goto LAB_0023b8f8;
    default:
      goto LAB_0023b8c8;
    case 5:
      puVar3 = (undefined4 *)&DAT_00e71238;
      break;
    case 6:
      puVar3 = (undefined4 *)&DAT_00e71234;
    }
    pSVar10 = (System_String *)*puVar3;
  }
  else {
LAB_0023b8c8:
    if (uVar2 == 10) {
      pSVar10 = _DAT_00e71130;
    }
  }
LAB_0023b8f8:
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,pSVar10,(void *)0x0);
  pvVar11 = pvStack_40;
  UVar14 = auVar15._0_12_;
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = (UnityEngine_GameObject *)pUVar4;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00ba83b8();
    auVar16._4_12_ = extraout_var_00;
    UVar14 = auVar16._0_12_;
  }
  UVar14 = UnityEngine.Vector3::op_UnaryNegation(auStack_5c,UVar14,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_01;
    UVar14 = auVar17._0_12_;
  }
  UVar18 = UnityEngine.Quaternion::LookRotation(auStack_6c,UVar14,(void *)0x0);
  uVar21 = extraout_s4;
  uVar22 = extraout_s5;
  uVar23 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar18.x = (float)func_0x00ba83b8();
    UVar18.y = (float)extraout_var_02._0_4_;
    UVar18.z = (float)extraout_var_02._4_4_;
    UVar18.w = (float)extraout_var_02._8_4_;
    uVar21 = extraout_s4_00;
    uVar22 = extraout_s5_00;
    uVar23 = extraout_s6_00;
  }
  rotation.x = UVar18.w;
  rotation.y = (float)uVar21;
  rotation.w = (float)uVar23;
  rotation.z = (float)uVar22;
  pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar5,UVar18._0_12_,rotation,pvVar11);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68b78);
  bVar1 = __this->m_enemyType;
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar6[2].mWWWManager = (WWWManager *)(uint)bVar1;
  uVar2 = __this->m_enemyType - 2;
  if (4 < uVar2) goto LAB_0023bb48;
  switch(*(int *)(&UNK_00c39d60 + uVar2 * 4)) {
  case 0x10:
    pWVar6[2].monitor = (void *)0x1;
    pWVar6[2].m_CachedPtr = (void *)0x0;
    pWVar6[1].mWWWManager = (WWWManager *)**(undefined4 **)(_DAT_00e65334 + 0x50);
    break;
  case 0x11:
    break;
  case 0x12:
    pvVar11 = (void *)0x1;
    pvVar12 = (void *)0x2;
    piVar7 = (int *)&DAT_00e6533c;
    goto code_r0x0023bb10;
  case 0x13:
    pvVar11 = (void *)0x0;
    pvVar12 = (void *)0x1;
    piVar7 = (int *)&DAT_00e65338;
code_r0x0023bb10:
    pWVar6[2].monitor = pvVar11;
    pWVar6[2].m_CachedPtr = pvVar12;
    pWVar6[1].mWWWManager = (WWWManager *)**(undefined4 **)(*piVar7 + 0x50);
    pWVar6[2].klass = *(void **)(*(int *)(*piVar7 + 0x50) + 4);
    pWVar6[1].m_CachedPtr = *(void **)(*(int *)(*piVar7 + 0x50) + 8);
    break;
  default:
    if (*(int *)(&UNK_00c39d60 + uVar2 * 4) != 0) {
      return;
    }
  }
LAB_0023bb48:
  pWVar6->mWWWManager = pWStack_50;
  pWVar6[1].klass = pvStack_4c;
  pWVar6[1].monitor = pvStack_48;
  return;
}
