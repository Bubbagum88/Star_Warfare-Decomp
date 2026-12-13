// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__UpdatePosition (EnemyBoss_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x11f0cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::UpdatePosition(EnemyBoss *__this,UnityEngine_Vector3 position,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  Lobby *__this_00;
  UnityEngine_Transform *pUVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_GUILayer *pUVar7;
  uint uVar8;
  float fVar9;
  float extraout_s0;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar10;
  UnityEngine_Vector3 b;
  undefined8 uStack_38;
  float fStack_30;
  undefined1 auStack_2c [12];
  
  fVar9 = position.x;
  if (cRam0141d1ac == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141d1ac = '\x01';
    fVar9 = extraout_s0;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c(fVar9);
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (bVar2) {
      return;
    }
    pUVar4 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      a = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2c,pUVar4);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Subtraction(&uStack_38,a,b,(void *)0x0);
      (__this->deltaPosition).z = fStack_30;
      (__this->deltaPosition).x = (float)(undefined4)uStack_38;
      (__this->deltaPosition).y = (float)uStack_38._4_4_;
      __this->currentDeltaCount = 0;
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  if (cRam0141d1b0 == '\0') {
    uVar5 = func_0x00e8e864(0x8000013a);
    *(undefined4 *)PTR_DAT_0127d698 = uVar5;
    cRam0141d1b0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d698;
  iVar3 = *(int *)((int)uVar10 + 0x200);
  if ((int)((ulonglong)uVar10 >> 0x20) == 0) {
    if (iVar3 != 0) {
      uVar8 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) {
          return;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar6 = *(UnityEngine_GameObject **)(iVar3 + 0x10 + uVar8 * 4);
        if ((((pUVar6 == (UnityEngine_GameObject *)0x0) ||
             (pUVar4 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
             pUVar4 == (UnityEngine_Transform *)0x0)) ||
            (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0),
            pUVar4 == (UnityEngine_Transform *)0x0)) ||
           (pUVar7 = UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar4,*(void **)puVar1),
           pUVar7 == (UnityEngine_GUILayer *)0x0)) break;
        UnityEngine.ParticleEmitter::set_emit
                  ((UnityEngine_ParticleEmitter *)pUVar7,false,(void *)0x0);
        uVar8 = uVar8 + 1;
      }
    }
  }
  else if (iVar3 != 0) {
    uVar8 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar6 = *(UnityEngine_GameObject **)(iVar3 + 0x10 + uVar8 * 4);
      if (((pUVar6 == (UnityEngine_GameObject *)0x0) ||
          (pUVar4 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
          pUVar4 == (UnityEngine_Transform *)0x0)) ||
         ((pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0),
          pUVar4 == (UnityEngine_Transform *)0x0 ||
          (pUVar7 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar4,*(void **)puVar1),
          pUVar7 == (UnityEngine_GUILayer *)0x0)))) break;
      UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar7,true,(void *)0x0);
      uVar8 = uVar8 + 1;
    }
  }
  func_0x00e899f0();
  return;
}
