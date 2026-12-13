// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x71070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141c4f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x113);
    *(undefined4 *)PTR_DAT_0127cb5c = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x114);
    *(undefined4 *)PTR_DAT_0127cc7c = uVar3;
    uVar3 = func_0x00e8e7f8(0x115);
    *(undefined4 *)PTR_DAT_0127cb40 = uVar3;
    uVar3 = func_0x00e8e7f8(0x116);
    *(undefined4 *)PTR_DAT_0127c998 = uVar3;
    uVar3 = func_0x00e8e7f8(0x117);
    *(undefined4 *)PTR_DAT_0127cc28 = uVar3;
    uVar3 = func_0x00e8e7f8(0x118);
    *(undefined4 *)PTR_DAT_0127cc40 = uVar3;
    uVar3 = func_0x00e8e7f8(0x119);
    *(undefined4 *)PTR_DAT_0127cc30 = uVar3;
    uVar3 = func_0x00e8e7f8(0x11a);
    *(undefined4 *)PTR_DAT_0127cd2c = uVar3;
    uVar3 = func_0x00e8e7f8(0x11b);
    *(undefined4 *)PTR_DAT_0127cc44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x11c);
    *(undefined4 *)PTR_DAT_0127cc60 = uVar3;
    uVar3 = func_0x00e8e7f8(0x11d);
    method = PTR_DAT_0127cc64;
    *(undefined4 *)PTR_DAT_0127cc64 = uVar3;
    cRam0141c4f8 = '\x01';
  }
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb5c,method);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127cc7c;
  puVar2 = PTR_DAT_0127cc68;
  **(undefined4 **)(*(int *)PTR_DAT_0127cc68 + 0x50) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127cb40;
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127c998;
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 8) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127cc28;
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127cc40;
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127cc30;
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127cd2c;
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127cc44;
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127cc60;
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar1 = PTR_DAT_0127cc64;
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(pvVar4,(void *)0x0);
  *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x28) = pvVar4;
  return;
}
