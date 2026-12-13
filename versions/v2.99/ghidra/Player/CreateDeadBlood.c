// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__CreateDeadBlood (Player_o* __this, const MethodInfo* method);
// RVA 0x301184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreateDeadBlood(Player *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  int iVar1;
  FloorInfo *pFVar2;
  UnityEngine_Object *pUVar3;
  void *arg1;
  System_String *path;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *method_00;
  void *method_01;
  UnityEngine_GameObject *original;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Vector3 UVar6;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar8;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar9;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar10;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  float fVar11;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStack_ec [4];
  UnityEngine_Transform UStack_dc;
  undefined1 auStack_cc [16];
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [16];
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_94;
  UnityEngine_Transform UStack_88;
  undefined1 auStack_7c [16];
  void *apvStack_6c [3];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  UnityEngine_Transform UStack_48;
  int iStack_3c;
  
  if (cRam00e729cb == '\0') {
    func_0x00b9583c(0x1efb);
    cRam00e729cb = '\x01';
  }
  iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pFVar2 = GetGround(__this,method_01);
  if (iVar1 < 0x32) {
    pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711e0,(void *)0x0);
  }
  else {
    pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711e4,(void *)0x0);
  }
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar3;
  }
  iStack_3c = iVar1 % 3 + 1;
  arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_3c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,_DAT_00e711e8,arg1,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  original = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    original = (UnityEngine_GameObject *)pUVar3;
  }
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_48,pUVar5);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar6 = UnityEngine.Vector3::get_up(auStack_54,(void *)0x0);
  UVar6 = UnityEngine.Vector3::op_Multiply(auStack_60,UVar6,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(apvStack_6c,UVar6,b,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Quaternion::get_identity(auStack_7c,(void *)0x0);
  uVar8 = extraout_s4_00;
  uVar9 = extraout_s5_00;
  uVar10 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)extraout_var._0_4_;
    UVar7.z = (float)extraout_var._4_4_;
    UVar7.w = (float)extraout_var._8_4_;
    uVar8 = extraout_s4_01;
    uVar9 = extraout_s5_01;
    uVar10 = extraout_s6_00;
  }
  rotation.x = UVar7.w;
  rotation.y = (float)uVar8;
  rotation.w = (float)uVar10;
  rotation.z = (float)uVar9;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar4,UVar7._0_12_,rotation,apvStack_6c[0]);
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_88,pUVar5);
  if (pFVar2 == (FloorInfo *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = __this->playerTransform;
  fVar11 = pFVar2->height;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_94,pUVar5);
  uStack_98 = 0;
  uStack_9c = 0;
  pvStack_a0 = (void *)0x0;
  fVar11 = (float)func_0x00ae7d38(&pvStack_a0,UStack_88.klass,fVar11 + 0.1,UStack_94.m_CachedPtr,0);
  UVar7 = UnityEngine.Quaternion::Euler
                    (auStack_b0,fVar11,extraout_var_00._0_4_,extraout_var_00._4_4_,(void *)0x0);
  rotation_00.x = UVar7.w;
  rotation_00.y = (float)extraout_s4_02;
  rotation_00.w = (float)extraout_s6_01;
  rotation_00.z = (float)extraout_s5_02;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,original,UVar7._0_12_,rotation_00,pvStack_a0);
  UVar6 = UnityEngine.Vector3::get_up(auStack_bc,(void *)0x0);
  toDirection.y = (float)extraout_s4_03;
  toDirection.x = (float)extraout_s3_00;
  toDirection.z = extraout_s5_03;
  UnityEngine.Quaternion::FromToRotation(auStack_cc,UVar6,toDirection,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  }
  method_00 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar7 = UnityEngine.Transform::get_rotation(&UStack_dc,method_00);
  rhs.y = (float)extraout_s5_04;
  rhs.x = (float)extraout_s4_04;
  rhs.z = (float)extraout_s6_02;
  rhs.w = extraout_s7;
  value = UnityEngine.Quaternion::op_Multiply(apvStack_ec,UVar7,rhs,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_01._0_4_;
    value.z = (float)extraout_var_01._4_4_;
    value.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar5,value,apvStack_ec[0]);
  return;
}
