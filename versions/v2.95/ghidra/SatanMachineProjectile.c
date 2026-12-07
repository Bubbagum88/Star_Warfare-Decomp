// SatanMachineProjectile - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachineProjectile___ctor (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x13006c

void SatanMachineProjectile::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SatanMachineProjectile__Awake (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x130988

void SatanMachineProjectile::Awake(undefined4 param_1)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,4,param_1);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void SatanMachineProjectile__OnInit (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1309a4

void SatanMachineProjectile::OnInit(void)

{
  return;
}



// void SatanMachineProjectile__Update (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1309a8

void SatanMachineProjectile::Update(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  iVar2 = Timer::Ready(*(int *)(param_1 + 0x24),0);
  if (iVar2 != 1) {
    return;
  }
  if (cRam0141d3b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d3b0 = '\x01';
  }
  func_0x00e97d5c(&uStack_30,5,param_1);
  (*(code *)*puStack_2c)(uStack_30);
  func_0x00e97d5c(&uStack_30,6,param_1);
  iVar2 = (*(code *)*puStack_2c)(uStack_30);
  iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((iVar4 != 0) && (iVar4 = UnityEngine.GameObject::get_transform(iVar4,0), iVar4 != 0)) &&
     (iVar4 = UnityEngine.Transform::get_parent(iVar4,0), iVar4 != 0)) {
    iVar4 = UnityEngine.Component::get_gameObject(iVar4,0);
    if (iVar2 == 1) {
      UnityEngine.Object::Destroy(0,iVar4,0);
    }
    else {
      if (iVar4 == 0) goto LAB_00134b6c;
      UnityEngine.GameObject::SetActive(iVar4,0,0);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar2 != 0) {
      uVar3 = UnityEngine.Transform::get_position(&uStack_3c,iVar2,0);
      puVar1 = PTR_DAT_0127cc1c;
      uVar7 = *(undefined4 *)(param_1 + 0x18);
      iVar2 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        uVar3 = func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      iVar2 = UnityEngine.Physics::OverlapSphere
                        (uVar3,0,uStack_3c,uStack_38,uStack_34,uVar7,
                         1 << (*(uint *)(*(int *)(iVar2 + 0x50) + 0x14) & 0x1f),0);
      if (iVar2 != 0) {
        uVar6 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar6) {
            *(undefined8 *)(param_1 + 0x10) = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
            return;
          }
          if (*(uint *)(iVar2 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar2 + 0x10 + uVar6 * 4);
          if ((iVar4 == 0) || (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 == 0))
          break;
          iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          if (iVar4 == *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
            if (*(int *)(param_1 + 0x14) == 0) break;
            Player::OnHit(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x20),0);
          }
          uVar6 = uVar6 + 1;
        }
      }
    }
  }
LAB_00134b6c:
  func_0x00e899f0();
  return;
}



// void SatanMachineProjectile__Explode (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1309cc

void SatanMachineProjectile::Explode(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141d3b0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d3b0 = '\x01';
  }
  func_0x00e97d5c(&uStack_30,5,param_1);
  (*(code *)*puStack_2c)(uStack_30);
  func_0x00e97d5c(&uStack_30,6,param_1);
  iVar3 = (*(code *)*puStack_2c)(uStack_30);
  iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((iVar4 != 0) && (iVar4 = UnityEngine.GameObject::get_transform(iVar4,0), iVar4 != 0)) &&
     (iVar4 = UnityEngine.Transform::get_parent(iVar4,0), iVar4 != 0)) {
    iVar4 = UnityEngine.Component::get_gameObject(iVar4,0);
    if (iVar3 == 1) {
      UnityEngine.Object::Destroy(0,iVar4,0);
    }
    else {
      if (iVar4 == 0) goto LAB_00134b6c;
      UnityEngine.GameObject::SetActive(iVar4,0,0);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      uVar2 = UnityEngine.Transform::get_position(&uStack_3c,iVar3,0);
      puVar1 = PTR_DAT_0127cc1c;
      uVar7 = *(undefined4 *)(param_1 + 0x18);
      iVar3 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        uVar2 = func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar3 = UnityEngine.Physics::OverlapSphere
                        (uVar2,0,uStack_3c,uStack_38,uStack_34,uVar7,
                         1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 0x14) & 0x1f),0);
      if (iVar3 != 0) {
        uVar6 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) {
            *(undefined8 *)(param_1 + 0x10) = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
            return;
          }
          if (*(uint *)(iVar3 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar3 + 0x10 + uVar6 * 4);
          if ((iVar4 == 0) || (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 == 0))
          break;
          iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          if (iVar4 == *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
            if (*(int *)(param_1 + 0x14) == 0) break;
            Player::OnHit(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x20),0);
          }
          uVar6 = uVar6 + 1;
        }
      }
    }
  }
LAB_00134b6c:
  func_0x00e899f0();
  return;
}



// void SatanMachineProjectile__OnExplode (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x130b70

void SatanMachineProjectile::OnExplode(void)

{
  return;
}



// bool SatanMachineProjectile__IsToDestroy (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x130b74

undefined4 SatanMachineProjectile::IsToDestroy(void)

{
  return 1;
}



// void SatanMachineProjectile__OnTriggerEnter (SatanMachineProjectile_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x130b78

void SatanMachineProjectile::OnTriggerEnter(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_20;
  undefined4 *in_stack_ffffffe4;
  
  if (cRam0141d3b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141d3b4 = '\x01';
  }
  if ((param_2 != 0) && (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), iVar4 != 0)) {
    iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (iVar4 == *(int *)(*(int *)(iVar5 + 0x50) + 8)) {
      if (*(int *)(param_1 + 0x24) == 0) {
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
        Timer::_ctor(uVar3,0);
        *(undefined4 *)(param_1 + 0x24) = uVar3;
        uVar3 = UnityEngine.Random::Range(0,1,3,0);
        if (*(int *)(param_1 + 0x24) == 0) goto LAB_00134ce2;
        uVar7 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        Timer::SetTimer(*(int *)(param_1 + 0x24),(int)uVar7,0,0);
      }
      func_0x00e97d5c(&uStack_20,7,param_1);
      (*(code *)*in_stack_ffffffe4)(uStack_20);
      return;
    }
    iVar4 = UnityEngine.Component::get_gameObject(param_2,0);
    if (iVar4 != 0) {
      iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
        iVar4 = UnityEngine.Component::get_gameObject(param_2,0);
        if (iVar4 == 0) goto LAB_00134ce2;
        iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) {
          return;
        }
      }
      if (cRam0141d3b0 == '\0') {
        uVar3 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
        cRam0141d3b0 = '\x01';
      }
      func_0x00e97d5c(&uStack_30,5,param_1);
      (*(code *)*puStack_2c)(uStack_30);
      func_0x00e97d5c(&uStack_30,6,param_1);
      iVar4 = (*(code *)*puStack_2c)(uStack_30);
      iVar5 = UnityEngine.Component::get_gameObject(param_1,0);
      if (((iVar5 != 0) && (iVar5 = UnityEngine.GameObject::get_transform(iVar5,0), iVar5 != 0)) &&
         (iVar5 = UnityEngine.Transform::get_parent(iVar5,0), iVar5 != 0)) {
        iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
        if (iVar4 == 1) {
          UnityEngine.Object::Destroy(0,iVar5,0);
        }
        else {
          if (iVar5 == 0) goto LAB_00134b6c;
          UnityEngine.GameObject::SetActive(iVar5,0,0);
        }
        if (*(int *)(param_1 + 0x10) == 0) {
          return;
        }
        iVar4 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar4 != 0) {
          uVar3 = UnityEngine.Transform::get_position(&uStack_3c,iVar4,0);
          puVar1 = PTR_DAT_0127cc1c;
          uVar8 = *(undefined4 *)(param_1 + 0x18);
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            uVar3 = func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          iVar4 = UnityEngine.Physics::OverlapSphere
                            (uVar3,0,uStack_3c,uStack_38,uStack_34,uVar8,
                             1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x14) & 0x1f),0);
          if (iVar4 != 0) {
            uVar6 = 0;
            while( true ) {
              if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar6) {
                *(undefined8 *)(param_1 + 0x10) = 0;
                *(undefined4 *)(param_1 + 0x24) = 0;
                return;
              }
              if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar4 + 0x10 + uVar6 * 4);
              if ((iVar5 == 0) ||
                 (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 == 0)) break;
              iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
              iVar2 = *(int *)puVar1;
              if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar2 = *(int *)puVar1;
              }
              if (iVar5 == *(int *)(*(int *)(iVar2 + 0x50) + 0x14)) {
                if (*(int *)(param_1 + 0x14) == 0) break;
                Player::OnHit(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x20),0);
              }
              uVar6 = uVar6 + 1;
            }
          }
        }
      }
LAB_00134b6c:
      func_0x00e899f0();
      return;
    }
  }
LAB_00134ce2:
  func_0x00e899f0();
  return;
}



// void SatanMachineProjectile__OnTouchGround (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x130ce8

void SatanMachineProjectile::OnTouchGround(void)

{
  return;
}



