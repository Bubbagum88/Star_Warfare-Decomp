// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Interpolate_Function_o* Interpolate__Ease (Il2CppObject* __this, int32_t type, const MethodInfo* method);
// RVA 0x18e330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Interpolate_Function * Interpolate::Ease(void *__this,int type,void *method)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  Interpolate_Function *pIVar3;
  undefined4 *puVar4;
  
  if (cRam0141dba0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2cf);
    *(undefined4 *)PTR_DAT_0127e214 = uVar1;
    uVar1 = func_0x00e8e864(0x18b);
    *(undefined4 *)PTR_DAT_0127e2a0 = uVar1;
    uVar1 = func_0x00e8e864(0x18c);
    *(undefined4 *)PTR_DAT_0127e270 = uVar1;
    uVar1 = func_0x00e8e864(0x18d);
    *(undefined4 *)PTR_DAT_0127e28c = uVar1;
    uVar1 = func_0x00e8e864(0x18e);
    *(undefined4 *)PTR_DAT_0127e260 = uVar1;
    uVar1 = func_0x00e8e864(399);
    *(undefined4 *)PTR_DAT_0127e24c = uVar1;
    uVar1 = func_0x00e8e864(400);
    *(undefined4 *)PTR_DAT_0127e284 = uVar1;
    uVar1 = func_0x00e8e864(0x191);
    *(undefined4 *)PTR_DAT_0127e258 = uVar1;
    uVar1 = func_0x00e8e864(0x192);
    *(undefined4 *)PTR_DAT_0127e274 = uVar1;
    uVar1 = func_0x00e8e864(0x193);
    *(undefined4 *)PTR_DAT_0127e290 = uVar1;
    uVar1 = func_0x00e8e864(0x194);
    *(undefined4 *)PTR_DAT_0127e264 = uVar1;
    uVar1 = func_0x00e8e864(0x195);
    *(undefined4 *)PTR_DAT_0127e278 = uVar1;
    uVar1 = func_0x00e8e864(0x196);
    *(undefined4 *)PTR_DAT_0127e294 = uVar1;
    uVar1 = func_0x00e8e864(0x197);
    *(undefined4 *)PTR_DAT_0127e268 = uVar1;
    uVar1 = func_0x00e8e864(0x198);
    *(undefined4 *)PTR_DAT_0127e27c = uVar1;
    uVar1 = func_0x00e8e864(0x199);
    *(undefined4 *)PTR_DAT_0127e298 = uVar1;
    uVar1 = func_0x00e8e864(0x19a);
    *(undefined4 *)PTR_DAT_0127e26c = uVar1;
    uVar1 = func_0x00e8e864(0x19b);
    *(undefined4 *)PTR_DAT_0127e250 = uVar1;
    uVar1 = func_0x00e8e864(0x19c);
    *(undefined4 *)PTR_DAT_0127e288 = uVar1;
    uVar1 = func_0x00e8e864(0x19d);
    *(undefined4 *)PTR_DAT_0127e25c = uVar1;
    uVar1 = func_0x00e8e864(0x19e);
    *(undefined4 *)PTR_DAT_0127e248 = uVar1;
    uVar1 = func_0x00e8e864(0x19f);
    *(undefined4 *)PTR_DAT_0127e280 = uVar1;
    uVar1 = func_0x00e8e864(0x1a0);
    *(undefined4 *)PTR_DAT_0127e254 = uVar1;
    cRam0141dba0 = '\x01';
  }
  switch(type) {
  case 0:
    ppuVar2 = &PTR_DAT_0127e2a0;
    break;
  case 1:
    ppuVar2 = &PTR_DAT_0127e270;
    break;
  case 2:
    ppuVar2 = &PTR_DAT_0127e28c;
    break;
  case 3:
    ppuVar2 = &PTR_DAT_0127e260;
    break;
  case 4:
    ppuVar2 = &PTR_DAT_0127e24c;
    break;
  case 5:
    ppuVar2 = &PTR_DAT_0127e284;
    break;
  case 6:
    ppuVar2 = &PTR_DAT_0127e258;
    break;
  case 7:
    ppuVar2 = &PTR_DAT_0127e274;
    break;
  case 8:
    ppuVar2 = &PTR_DAT_0127e290;
    break;
  case 9:
    ppuVar2 = &PTR_DAT_0127e264;
    break;
  case 10:
    ppuVar2 = &PTR_DAT_0127e278;
    break;
  case 0xb:
    ppuVar2 = &PTR_DAT_0127e294;
    break;
  case 0xc:
    ppuVar2 = &PTR_DAT_0127e268;
    break;
  case 0xd:
    ppuVar2 = &PTR_DAT_0127e27c;
    break;
  case 0xe:
    ppuVar2 = &PTR_DAT_0127e298;
    break;
  case 0xf:
    ppuVar2 = &PTR_DAT_0127e26c;
    break;
  case 0x10:
    ppuVar2 = &PTR_DAT_0127e250;
    break;
  case 0x11:
    ppuVar2 = &PTR_DAT_0127e288;
    break;
  case 0x12:
    ppuVar2 = &PTR_DAT_0127e25c;
    break;
  case 0x13:
    ppuVar2 = &PTR_DAT_0127e248;
    break;
  case 0x14:
    ppuVar2 = &PTR_DAT_0127e280;
    break;
  case 0x15:
    ppuVar2 = &PTR_DAT_0127e254;
    break;
  default:
    return (Interpolate_Function *)0x0;
  }
  puVar4 = *(undefined4 **)*ppuVar2;
  pIVar3 = (Interpolate_Function *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e214);
  pIVar3->method_ptr = (void *)*puVar4;
  pIVar3->m_target = (void *)0x0;
  pIVar3->method = puVar4;
  return pIVar3;
}
