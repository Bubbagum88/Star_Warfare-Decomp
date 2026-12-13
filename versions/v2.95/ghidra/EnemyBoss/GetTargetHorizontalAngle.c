// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float EnemyBoss__GetTargetHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e2b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetTargetHorizontalAngle(EnemyBoss *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 uVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  int iVar4;
  void *unaff_r5;
  EnemyBoss *unaff_r6;
  EnemyBoss *pEVar5;
  EnemyBoss **ppEVar6;
  float fVar7;
  undefined8 uVar8;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_var;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 rhs;
  EnemyBoss aEStack_14894 [128];
  EnemyBoss *pEStack_a0;
  EnemyBoss *pEStack_98;
  EnemyBoss *pEStack_94;
  void *pvStack_90;
  EnemyBoss *pEStack_8c;
  EnemyBoss *pEStack_88;
  EnemyBoss *pEStack_84;
  Timer *pTStack_80;
  Player *pPStack_7c;
  Timer *pTStack_78;
  UnityEngine_Rigidbody *pUStack_74;
  UnityEngine_Transform *pUStack_70;
  undefined1 auStack_6c [12];
  UnityEngine_Transform *apUStack_60 [2];
  UnityEngine_Rigidbody *pUStack_58;
  undefined1 auStack_54 [20];
  Timer *pTStack_40;
  undefined1 auStack_3c [24];
  Timer *pTStack_24;
  Player *pPStack_20;
  Timer *pTStack_1c;
  
  pPStack_20 = (Player *)0x0;
  pTStack_24 = (Timer *)0x0;
  pTStack_1c = (Timer *)0x0;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_3c + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar9 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      pTStack_80 = (Timer *)0x0;
      UnityEngine.Vector3::_ctor(UVar9,x,y,z,&pTStack_24);
      unaff_r5 = (void *)auStack_3c._12_4_;
      if (__this->target != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_54 + 0xc),__this->target);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar9 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
          pTStack_80 = pTStack_40;
          pPStack_7c = (Player *)auStack_54._0_4_;
          pTStack_78 = (Timer *)auStack_54._4_4_;
          pUStack_74 = (UnityEngine_Rigidbody *)auStack_54._8_4_;
          pUStack_70 = (UnityEngine_Transform *)0x0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar9 = UnityEngine.Vector3::op_Subtraction(apUStack_60,UVar9,b,(void *)0x0);
          pTStack_80 = pTStack_24;
          pPStack_7c = pPStack_20;
          pTStack_78 = pTStack_1c;
          pUStack_74 = (UnityEngine_Rigidbody *)0x0;
          to.y = (float)b.y;
          to.x = (float)extraout_s3_00;
          to.z = b.z;
          UVar9.x = UnityEngine.Vector3::Angle((void *)0x0,UVar9,to,apUStack_60[0]);
          UVar9.y = (float)(int)extraout_var;
          UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pTStack_80 = pTStack_1c;
          pPStack_7c = (Player *)apUStack_60[0];
          pTStack_78 = (Timer *)0x0;
          pUStack_74 = pUStack_58;
          pUStack_70 = (UnityEngine_Transform *)0x0;
          rhs.y = (float)to.y;
          rhs.x = (float)extraout_s3_01;
          rhs.z = to.z;
          UnityEngine.Vector3::Cross(auStack_6c,UVar9,rhs,(void *)0x0);
          uVar8 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0),2,2);
          return (float)uVar8;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  pEStack_84 = (EnemyBoss *)0x12238f;
  pEVar5 = (EnemyBoss *)&pEStack_88;
  pEStack_94 = __this;
  pvStack_90 = unaff_r5;
  pEStack_8c = unaff_r6;
  pEStack_88 = (EnemyBoss *)(auStack_3c + 0x34);
  if (cRam0141d194 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d194 = '\x01';
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)uVar8 + 0x1ec);
  if (pUVar2 != (UnityEngine_GameObject *)0x0) {
    pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar2,*(void **)PTR_DAT_0127db90)
    ;
    if (pUVar3 != (UnityEngine_SpriteRenderer *)0x0) {
      ppEVar6 = (EnemyBoss **)&pTStack_80;
      pEStack_a0 = pEStack_8c;
      pEVar5 = pEStack_88;
      pEStack_98 = pEStack_84;
      uVar8 = CONCAT44(pEStack_94,pvStack_90);
      goto UnityEngine_Renderer_set_enabled;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  pEStack_98 = (EnemyBoss *)(EnableRightArmTrail + 1);
  pEStack_a0 = (EnemyBoss *)0x141d194;
  if (cRam0141d198 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d198 = '\x01';
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)uVar10 + 0x1f0);
  if ((pUVar2 == (UnityEngine_GameObject *)0x0) ||
     (pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (pUVar2,*(void **)PTR_DAT_0127db90),
     pUVar3 == (UnityEngine_SpriteRenderer *)0x0)) {
    fVar7 = (float)func_0x00e899f0();
    return fVar7;
  }
  ppEVar6 = &pEStack_94;
UnityEngine_Renderer_set_enabled:
  ppEVar6[-1] = pEStack_98;
  ppEVar6[-2] = pEVar5;
  ppEVar6[-3] = pEStack_a0;
  ppEVar6[-4] = (EnemyBoss *)uVar8;
  ppEVar6[-5] = (EnemyBoss *)((ulonglong)uVar8 >> 0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar7 = (float)(*pcRam0142435c)(pUVar3,iVar4 == 1);
  return fVar7;
}
