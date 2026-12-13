// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__GetKnocked (Player_o* __this, const MethodInfo* method);
// RVA 0x309768

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::GetKnocked(Player *__this,void *method)

{
  bool bVar1;
  undefined4 *puVar2;
  float extraout_r0;
  System_String *str1;
  int iVar3;
  code *pcVar4;
  System_String *pSVar5;
  PlayerSkill *__this_00;
  UnityEngine_CharacterController *__this_01;
  Weapon *pWVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_00;
  float d;
  undefined4 uVar8;
  void *apvStack_44 [3];
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e729ef == '\0') {
    func_0x00b9583c(0x1f09);
    cRam00e729ef = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar3 = *(int *)(_DAT_00e65040 + 0x50);
  if (0.0 <= __this->knockedSpeed) {
    puVar2 = (undefined4 *)(iVar3 + 0x18);
  }
  else {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar3 = *(int *)(_DAT_00e65040 + 0x50);
    }
    puVar2 = (undefined4 *)(iVar3 + 0x1c);
  }
  pSVar5 = (System_String *)*puVar2;
  (**(code **)((int)__this->klass + 0x104))
            (__this,pSVar5,8,*(undefined4 *)((int)__this->klass + 0x108));
  method_00 = __this->playerTransform;
  __this_01 = __this->cc;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar7 = UnityEngine.Transform::get_forward(&UStack_2c,method_00);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)(int)extraout_var;
    UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UVar7 = UnityEngine.Vector3::op_UnaryNegation(auStack_38,UVar7,(void *)0x0);
  a._4_8_ = UVar7._4_8_;
  a.x = __this->knockedSpeed;
  motion = UnityEngine.Vector3::op_Multiply(apvStack_44,a,d,(void *)0x0);
  if (__this_01 == (UnityEngine_CharacterController *)0x0) {
    motion.x = (float)func_0x00bbf674();
    motion.y = (float)(int)extraout_var_00;
    motion.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  uVar8 = 0;
  UnityEngine.CharacterController::Move(__this_01,motion,apvStack_44[0]);
  bVar1 = AnimationPlayed(__this,pSVar5,motion.x,(void *)0x3f800000);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pcVar4 = *(code **)((int)__this->klass + 0xdc);
    (*pcVar4)(__this,**(undefined4 **)(_DAT_00e65018 + 0x50),
              *(undefined4 *)((int)__this->klass + 0xe0),pcVar4,uVar8);
    __this_00 = __this->playerSkill;
    if (__this_00 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(__this_00,0x1b,(void *)0x0);
    if (extraout_r0 <= 0.0) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pWVar6 = __this->weapon;
      pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
      if (pWVar6 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      str1 = (System_String *)
             (**(code **)((int)pWVar6->klass + 0xfc))
                       (pWVar6,*(undefined4 *)((int)pWVar6->klass + 0x100));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = System.String::Concat((void *)0x0,pSVar5,str1,(void *)0x0);
      (**(code **)((int)__this->klass + 0x114))
                (__this,pSVar5,2,*(undefined4 *)((int)__this->klass + 0x118));
    }
  }
  return;
}
