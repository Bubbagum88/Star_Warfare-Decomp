// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__SetGroundIdleTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2791ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetGroundIdleTimeNow(Mantis *__this,void *method)

{
  short sVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 uVar4;
  CoopMantis *__this_00;
  void *pvVar5;
  UnityEngine_Transform *method_00;
  undefined1 *unaff_r5;
  uint uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined1 in_q0 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar10;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d14;
  undefined8 in_d31;
  UnityEngine_Vector3 b;
  int in_stack_0000004c;
  undefined4 uVar11;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_Animation *pUStack_4c;
  UnityEngine_Rigidbody *pUStack_48;
  UnityEngine_Transform UStack_40;
  undefined1 auStack_34 [8];
  UnityEngine_GameObject *pUStack_2c;
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  UnityEngine_Rigidbody *pUStack_20;
  float fStack_10;
  Mantis *pMStack_c;
  
  fVar7 = (float)((int)__this * 4);
  if (((uint)__this & 0x40000000) == 0) {
    __this_00 = (CoopMantis *)(in_stack_0000004c >> 0x20);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this_00,_DAT_00e70fcc,(void *)0x0);
    CoopMantis::LookAtTargetPoint(__this_00,(void *)0x0);
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)__this_00,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xe0)
                       ,in_q0._0_4_,(void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    if (((*(byte *)(_DAT_00e6506c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6506c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value.x = (float)(**(code **)((int)__this_00->klass + 0x11c))
                               (__this_00,*(undefined4 *)(*(int *)(_DAT_00e6506c + 0x50) + 0xc),
                                *(undefined4 *)((int)__this_00->klass + 0x120));
    value.y = (float)(int)extraout_var_03;
    value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    fStack_10 = fVar7;
    pMStack_c = __this;
    if (cRam00e72727 == '\0') {
      value.x = (float)func_0x00b9583c(0xa90,0);
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      cRam00e72727 = '\x01';
    }
    pUStack_20 = (UnityEngine_Rigidbody *)0x0;
    pUStack_24 = (UnityEngine_Animation *)0x0;
    pUStack_28 = (UnityEngine_Transform *)0x0;
    pvVar5 = __this_00->mTargetPoints;
    uVar6 = __this_00->mTargetPoint;
    if (pvVar5 == (void *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_00;
      value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      uVar4 = func_0x00bc04b4();
      value.x = (float)func_0x00bbf534(uVar4,0);
      value.y = (float)(int)extraout_var_01;
      value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    set_DiveTargetPos((Mantis *)__this_00,value,*(void **)((int)pvVar5 + uVar6 * 0xc + 0x10));
    get_DiveTargetPos((Mantis *)auStack_34,__this_00);
    method_00 = __this_00->enemyTransform;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_40,method_00);
    uVar4 = extraout_s3;
    uVar10 = extraout_s4;
    fVar7 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_02;
      a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar4 = extraout_s3_00;
      uVar10 = extraout_s4_00;
      fVar7 = extraout_s5_00;
    }
    uVar11 = 0;
    b.y = (float)uVar10;
    b.x = (float)uVar4;
    b.z = fVar7;
    UnityEngine.Vector3::op_Subtraction(&pUStack_50,a,b,(void *)0x0);
    pUStack_28 = pUStack_50;
    pUStack_24 = pUStack_4c;
    pUStack_20 = pUStack_48;
    func_0x00ae8d14(&fStack_5c,&pUStack_28,0,pUStack_4c,pUStack_2c,UStack_40.klass,UStack_40.monitor
                    ,UStack_40.m_CachedPtr,uVar11);
    (__this_00->dir).x = fStack_5c;
    (__this_00->dir).y = fStack_58;
    (__this_00->dir).z = fStack_54;
    (**(code **)((int)__this_00->klass + 0x23c))
              (__this_00,1,*(undefined4 *)((int)__this_00->klass + 0x240));
    return;
  }
  if (((uint)__this & 0x40000000) == 0) {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr7);
    iRam00bb4dc8 = 0xe24b0024;
    iRam00bb4dcc = 0xea000137;
    _LAB_00bb4dd0 = 0xe350000f;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar8 = *(int *)((int)fVar7 + 8);
  iVar9 = *(int *)((int)fVar7 + 0xc);
  if (in_OV == '\0') {
    iRam00bb4dc8 = 0xe24b0024;
    iRam00bb4dcc = 0xea000137;
    _LAB_00bb4dd0 = 0xe350000f;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OV != '\0') {
    uVar2 = (undefined1)*(undefined4 *)((int)fVar7 + 4);
    *(undefined1 *)(iVar8 + 0x17) = uVar2;
    *(undefined1 *)((int)method + 0x17) = uVar2;
    *(undefined1 **)(iVar8 + -0x1a8) = unaff_r5 + iVar9 * 4;
    sVar1 = *(short *)(iVar9 * 2);
    *(undefined1 *)(iVar9 * 5) = *(undefined1 *)((int)method + -0xa8);
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
    _LAB_00bb4dd0 = iVar9;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
    iRam00bb4dc8 = (int)sVar1;
    iRam00bb4dcc = iVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *unaff_r5 = 0x30;
  return;
}
