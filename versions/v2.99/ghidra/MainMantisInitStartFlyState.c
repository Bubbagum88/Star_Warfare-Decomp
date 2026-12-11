// MainMantisInitStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MainMantisInitStartFlyState___ctor (MainMantisInitStartFlyState_o* __this, const MethodInfo* method);
// RVA 0x2780d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisInitStartFlyState::_ctor(MainMantisInitStartFlyState *__this,void *method)

{
  undefined4 uVar1;
  Mantis *unaff_r4;
  float fVar2;
  UnityEngine_Transform *method_00;
  void *pvVar3;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar5;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  UnityEngine_Transform *pUStack_40;
  UnityEngine_Animation *pUStack_3c;
  UnityEngine_Rigidbody *pUStack_38;
  UnityEngine_Transform UStack_30;
  undefined1 auStack_24 [8];
  UnityEngine_GameObject *pUStack_1c;
  UnityEngine_Transform *pUStack_18;
  UnityEngine_Animation *pUStack_14;
  UnityEngine_Rigidbody *pUStack_10;
  
  value.x = (float)(**(code **)((int)unaff_r4->klass + 0x11c))();
  value.y = (float)(int)extraout_var_03;
  value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  if (cRam00e72727 == '\0') {
    value.x = (float)func_0x00b9583c(0xa90,0);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72727 = '\x01';
  }
  pUStack_10 = (UnityEngine_Rigidbody *)0x0;
  pUStack_14 = (UnityEngine_Animation *)0x0;
  pUStack_18 = (UnityEngine_Transform *)0x0;
  fVar2 = unaff_r4[1].spawnCenter.y;
  pvVar3 = unaff_r4[1].monitor;
  if (fVar2 == 0.0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  if (*(void **)((int)fVar2 + 0xc) <= pvVar3) {
    uVar1 = func_0x00bc04b4();
    value.x = (float)func_0x00bbf534(uVar1,0);
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  Mantis::set_DiveTargetPos(unaff_r4,value,*(void **)((int)fVar2 + (int)pvVar3 * 0xc + 0x10));
  Mantis::get_DiveTargetPos((Mantis *)auStack_24,unaff_r4);
  method_00 = unaff_r4->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_30,method_00);
  uVar1 = extraout_s3;
  uVar4 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar1 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  uVar5 = 0;
  b.y = (float)uVar4;
  b.x = (float)uVar1;
  b.z = fVar2;
  UnityEngine.Vector3::op_Subtraction(&pUStack_40,a,b,(void *)0x0);
  pUStack_18 = pUStack_40;
  pUStack_14 = pUStack_3c;
  pUStack_10 = pUStack_38;
  func_0x00ae8d14(&fStack_4c,&pUStack_18,0,pUStack_3c,pUStack_1c,UStack_30.klass,UStack_30.monitor,
                  UStack_30.m_CachedPtr,uVar5);
  (unaff_r4->dir).x = fStack_4c;
  (unaff_r4->dir).y = fStack_48;
  (unaff_r4->dir).z = fStack_44;
  (**(code **)((int)unaff_r4->klass + 0x23c))();
  return;
}



// void MainMantisInitStartFlyState__NextState (MainMantisInitStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x278a70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisInitStartFlyState::NextState
               (MainMantisInitStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  short sVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)((int)&enemy->rigidbody + 3) = 0;
  *(int *)(unaff_r6 + -0x1a8) = unaff_r7 * 4 + unaff_r5;
  sVar1 = *(short *)(unaff_r7 * 2);
  *(undefined1 *)(unaff_r7 * 5) = *(undefined1 *)((int)&enemy[-1].rayhit.m_Normal.y + (int)__this);
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
  _LAB_00bb4dd0 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
  iRam00bb4dc8 = (int)sVar1;
  iRam00bb4dcc = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMantisInitStartFlyState__OnHit (MainMantisInitStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x278d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisInitStartFlyState::OnHit
               (MainMantisInitStartFlyState *__this,Enemy *enemy,void *method)

{
  undefined1 *unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *unaff_r5 = (char)__this;
  return;
}



