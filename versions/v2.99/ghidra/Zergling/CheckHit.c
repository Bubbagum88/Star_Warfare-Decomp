// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__CheckHit (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33a08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckHit(Zergling *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  UnityEngine_Transform *pUVar2;
  Player *pPVar3;
  int attackDamage;
  float in_s0;
  UnityEngine_Vector3 position;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  float fVar6;
  UnityEngine_Vector3 b;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e761ee == '\0') {
    in_s0 = (float)func_0x00b9583c(0x382c);
    cRam00e761ee = '\x01';
  }
  if (__this->attacked == false) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      in_s0 = (float)func_0x00ba83b8();
    }
    bVar1 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),
                       in_s0,(void *)0x3ecccccd);
    if (bVar1) {
      pPVar3 = __this->player;
      pUVar2 = __this->enemyTransform;
      if (pPVar3 == (Player *)0x0) {
        func_0x00bbf674();
      }
      method_00 = Player::GetTransform(pPVar3,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      position = UnityEngine.Transform::get_position(&UStack_34,method_00);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        position.x = (float)func_0x00bbf674();
        position.y = (float)(int)extraout_var;
        position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      UnityEngine.Transform::InverseTransformPoint(&UStack_40,position,pUVar2);
      pUVar2 = __this->enemyTransform;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_4c,pUVar2);
      pPVar3 = __this->player;
      if (pPVar3 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = Player::GetTransform(pPVar3,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a = UnityEngine.Transform::get_position(&UStack_58,pUVar2);
      uVar4 = extraout_s3;
      uVar5 = extraout_s4;
      fVar6 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar4 = extraout_s3_00;
        uVar5 = extraout_s4_00;
        fVar6 = extraout_s5_00;
      }
      b.y = (float)uVar5;
      b.x = (float)uVar4;
      b.z = fVar6;
      UnityEngine.Vector3::Distance((void *)0x0,a,b,UStack_4c.klass);
      if ((0.0 < (float)UStack_40.m_CachedPtr) && (extraout_r0 < 3.0)) {
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (1.7320509 < ABS((float)UStack_40.m_CachedPtr / (float)UStack_40.klass)) {
          pPVar3 = __this->player;
          attackDamage = __this->attackDamage;
          if (pPVar3 == (Player *)0x0) {
            func_0x00bbf674();
          }
          Player::OnHit(pPVar3,attackDamage,(void *)0x0);
          __this->attacked = true;
        }
      }
    }
  }
  return;
}
