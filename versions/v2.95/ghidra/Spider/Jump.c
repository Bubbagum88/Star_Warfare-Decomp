// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Spider__Jump (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x13475c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::Jump(Spider *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Collider *pUVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 extraout_r0;
  UnityEngine_Object *x;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float d;
  float d_00;
  float d_01;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float fVar8;
  float extraout_s5;
  undefined8 unaff_d8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined8 uVar10;
  UnityEngine_Vector3 b;
  undefined1 auStack_c4 [4];
  float fStack_c0;
  undefined1 auStack_b8 [12];
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_64;
  float fStack_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  void *apvStack_34 [3];
  
  if (cRam0141d414 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar4;
    cRam0141d414 = '\x01';
    deltaTime = extraout_s0;
  }
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0013889e:
    puVar6 = (undefined4 *)func_0x00e899f0(deltaTime);
    uStack_a0 = unaff_d8;
    if (cRam0141d418 == '\0') {
      uVar4 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
      cRam0141d418 = '\x01';
    }
    UVar1 = UnityEngine.Vector3::get_zero(&uStack_ac,(void *)0x0);
    puVar6[0xaa] = uStack_a4;
    *(undefined8 *)(puVar6 + 0xa8) = uStack_ac;
    if ((void *)puVar6[3] == (void *)0x0) {
      func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
      return SUB41(*puVar6,0);
    }
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_b8,(void *)puVar6[3]);
    puVar2 = PTR_DAT_0127cb44;
    uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    iVar7 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
      iVar7 = *(int *)puVar2;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
    UVar1 = UnityEngine.Physics::get_gravity(auStack_c4,(void *)0x0);
    uVar10 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9),0,0,0,0x20);
    fVar8 = (float)puVar6[0xd1];
    uVar10 = FloatVectorSub(CONCAT44(uVar4,auStack_b8._4_4_),uVar10,2,0x20);
    uVar10 = FloatVectorAdd(uVar10,CONCAT44(UVar1.y,0xbdcccccd),2);
    uVar10 = FloatVectorAdd(uVar10,uVar10,2);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar10 = FloatVectorAdd(CONCAT44(uVar4,SQRT(((float)uVar10 / fStack_c0) / fVar8)),
                            CONCAT44(extraout_r0,extraout_r0),2);
    uVar10 = FloatVectorAdd(uVar10,CONCAT44(extraout_s1_00,0xbe851eb8),2);
    puVar6[0xdd] = (int)uVar10;
    return SUB41(extraout_r0,0);
  }
  unaff_d8 = CONCAT44(method,method);
  pUVar5 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
  x = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Collider *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127ca48)) {
    x = (UnityEngine_Object *)pUVar5;
  }
  bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)extraout_s0_00;
    UVar1.z = extraout_s2;
    UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_34,UVar1,d,(void *)0x0);
    deltaTime = UVar1.x;
    if (x == (UnityEngine_Object *)0x0) goto LAB_0013889e;
    UnityEngine.CharacterController::Move((UnityEngine_CharacterController *)x,UVar1,apvStack_34[0])
    ;
  }
  UVar1 = UnityEngine.Physics::get_gravity(auStack_40,(void *)0x0);
  a.y = UVar1.y;
  a.x = __this->jumpGravity;
  a.z = UVar1.z;
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_4c,a,d_00,(void *)0x0);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_58,UVar1,d_01,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_64,UVar1,b,(void *)0x0);
  (__this->jumpSpeed).z = fStack_5c;
  (__this->jumpSpeed).x = (float)(undefined4)uStack_64;
  (__this->jumpSpeed).y = (float)uStack_64._4_4_;
  return (__this->jumpSpeed).y < 0.0;
}
