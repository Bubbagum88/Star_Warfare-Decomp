// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__LookAtTargetPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11a1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LookAtTargetPlayer(Enemy *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  UnityEngine_Vector3 UVar6;
  float x;
  float x_00;
  float y;
  float y_00;
  float z;
  float z_00;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [24];
  UnityEngine_Transform UStack_a4;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [16];
  undefined4 uStack_44;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (__this->targetPlayer == (Player *)0x0) {
    return;
  }
  pUVar4 = Player::GetTransform(__this->targetPlayer,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_3c,pUVar4);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),UStack_3c.klass);
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_54 + 0xc),__this->enemyTransform);
      if (__this->targetPlayer != (Player *)0x0) {
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_44);
        pUVar4 = Player::GetTransform(__this->targetPlayer,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UVar6 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_54,pUVar4);
          uStack_5c = 0;
          uStack_60 = 0;
          uStack_58 = 0;
          UnityEngine.Vector3::_ctor(UVar6,x,y,z,&uStack_60);
          uVar3 = uStack_58;
          uVar2 = uStack_5c;
          uVar1 = uStack_60;
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar1,uVar2,uVar3);
          return;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_90 = unaff_d8;
  uStack_88 = unaff_d10;
  if ((*(UnityEngine_Component **)(iVar5 + 0x1c) != (UnityEngine_Component *)0x0) &&
     (pUVar4 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar5 + 0x1c),(void *)0x0),
     pUVar4 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_a4,pUVar4);
    if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_bc + 0xc),*(void **)(iVar5 + 0xc));
      if ((*(UnityEngine_Component **)(iVar5 + 0x1c) != (UnityEngine_Component *)0x0) &&
         (pUVar4 = UnityEngine.Component::get_transform
                             (*(UnityEngine_Component **)(iVar5 + 0x1c),(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UVar6 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_bc,pUVar4);
        uStack_c4 = 0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        UnityEngine.Vector3::_ctor(UVar6,x_00,y_00,z_00,&uStack_c8);
        uVar3 = uStack_c0;
        uVar2 = uStack_c4;
        uVar1 = uStack_c8;
        func_0x00e97d5c(&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar5);
        (*(code *)*puStack_94)
                  (UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,uVar1,uVar2,uVar3,puStack_94);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
