// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UserStateUI___ctor (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c0b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::_ctor(UserStateUI *__this,void *method)

{
  void *pvVar1;
  EmptyWaitVSRebirth *__this_00;
  UserStateUI_TimeInfoUI *__this_01;
  UserStateUI_JoyStickUI *__this_02;
  undefined8 uVar2;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e728af == '\0') {
    func_0x00b9583c(0x3049);
    cRam00e728af = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->mMoveJoyStickPos).x = fStack_20;
  (__this->mMoveJoyStickPos).y = fStack_1c;
  UnityEngine.Vector2::get_zero(&fStack_28,(void *)0x0);
  (__this->mShootJoyStickPos).x = fStack_28;
  (__this->mShootJoyStickPos).y = fStack_24;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68ab0);
  __this->mWeaponList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e30);
  __this->mSkillList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e48);
  __this->mRemotePlayerList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e699b4);
  __this->mKillInfoList = pvVar1;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  __this->mIWaitVSRebirth = __this_00;
  __this_01 = (UserStateUI_TimeInfoUI *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01-><Type>k__BackingField = 1;
  __this_01-><Time1>k__BackingField = 0;
  __this_01-><Time2>k__BackingField = 0;
  __this_01-><Team>k__BackingField = -1;
  __this_01-><IconFillAmount>k__BackingField = 0.0;
  __this_01-><IsIconFillAmountOn>k__BackingField = true;
  __this->mTimeInfoUI = __this_01;
  uVar2 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->mVSBattleInformation = (VSBattleInformation *)uVar2;
  __this_02 = (UserStateUI_JoyStickUI *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(__this_02,(void *)0x0);
  __this->mJoyStickUI = __this_02;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// UserStateUI_o* UserStateUI__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2c0ed4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI * UserStateUI::GetInstance(void *__this,void *method)

{
  UserStateUI *pUVar1;
  undefined8 uVar2;
  
  if (cRam00e728b0 == '\0') {
    func_0x00b9583c(0x304c);
    cRam00e728b0 = '\x01';
  }
  pUVar1 = (UserStateUI *)**(undefined4 **)(_DAT_00e65ddc + 0x50);
  if (pUVar1 == (UserStateUI *)0x0) {
    uVar2 = func_0x00bcd2dc();
    _ctor((UserStateUI *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    **(undefined4 **)(_DAT_00e65ddc + 0x50) = (UserStateUI *)uVar2;
    pUVar1 = (UserStateUI *)**(undefined4 **)(_DAT_00e65ddc + 0x50);
  }
  return pUVar1;
}



// void UserStateUI__Clear (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c0f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::Clear(UserStateUI *__this,void *method)

{
  return;
}



// void UserStateUI__SetMoveJoyStickPos (UserStateUI_o* __this, UnityEngine_Vector2_o pos, const MethodInfo* method);
// RVA 0x2c1270

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetMoveJoyStickPos(UserStateUI *__this,UnityEngine_Vector2 pos,void *method)

{
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetShootJoyStickPos (UserStateUI_o* __this, UnityEngine_Vector2_o pos, const MethodInfo* method);
// RVA 0x2c127c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetShootJoyStickPos(UserStateUI *__this,UnityEngine_Vector2 pos,void *method)

{
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UserStateUI__GetMoveJoyStickPos (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1288

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UserStateUI::GetMoveJoyStickPos(UserStateUI *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UserStateUI__GetShootJoyStickPos (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c129c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UserStateUI::GetShootJoyStickPos(UserStateUI *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  
  *unaff_r6 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetWaveProcess (UserStateUI_o* __this, float process, const MethodInfo* method);
// RVA 0x2c12b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetWaveProcess(UserStateUI *__this,float process,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UserStateUI__GetWaveProcess (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c12b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI::GetWaveProcess(UserStateUI *__this,void *method)

{
  float extraout_s0;
  float in_s0;
  undefined8 uVar1;
  
  if (cRam00e728b0 == '\0') {
    in_s0 = (float)func_0x00b9583c(0x304c);
    cRam00e728b0 = '\x01';
  }
  if (**(int **)(_DAT_00e65ddc + 0x50) == 0) {
    uVar1 = func_0x00bcd2dc();
    _ctor((UserStateUI *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
    **(undefined4 **)(_DAT_00e65ddc + 0x50) = (UserStateUI *)uVar1;
    in_s0 = extraout_s0;
  }
  return in_s0;
}



// void UserStateUI__SetHpandMaxHp (UserStateUI_o* __this, int32_t hp, int32_t maxHp, const MethodInfo* method);
// RVA 0x2c12c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetHpandMaxHp(UserStateUI *__this,int hp,int maxHp,void *method)

{
  int *unaff_r6;
  
  *unaff_r6 = (int)method >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__UpdateHp (UserStateUI_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x2c12cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateHp(UserStateUI *__this,int hp,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetAmmoandMaxAmmo (UserStateUI_o* __this, int32_t ammo, int32_t maxAmmo, const MethodInfo* method);
// RVA 0x2c12d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetAmmoandMaxAmmo(UserStateUI *__this,int ammo,int maxAmmo,void *method)

{
  return;
}



// void UserStateUI__UpdateAmmo (UserStateUI_o* __this, int32_t ammo, const MethodInfo* method);
// RVA 0x2c12e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateAmmo(UserStateUI *__this,int ammo,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetMaxHp (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c12e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetMaxHp(UserStateUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetHp (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c12f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetHp(UserStateUI *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  int *piVar4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  *(int *)method = in_r3;
  *(void **)((int)method + 4) = method;
  *(uint *)((int)method + 8) = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar4 = (int *)(unaff_r6 * 0x40);
  *piVar4 = in_r3 + -0x48;
  piVar4[1] = (uint)method >> 0xc;
  piVar4[2] = (int)piVar4;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar3 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar3 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar3) != SCARRY4(iVar2 + iVar3,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetMaxAmmo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c12f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetMaxAmmo(UserStateUI *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 * 4 + in_r2) = 0xf4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetAmmo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1300

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetAmmo(UserStateUI *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetWeaponList (UserStateUI_o* __this, System_Collections_Generic_List_Weapon__o* list, const MethodInfo* method);
// RVA 0x2c1308

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetWeaponList(UserStateUI *__this,void *list,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetWeaponIndex (UserStateUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x2c1310

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetWeaponIndex(UserStateUI *__this,int index,void *method)

{
  bool bVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  int *piVar4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  *(int *)index = in_r3;
  *(int *)(index + 4) = index;
  *(uint *)(index + 8) = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar4 = (int *)(unaff_r6 * 0x40);
  *piVar4 = in_r3 + -0x48;
  piVar4[1] = (uint)index >> 0xc;
  piVar4[2] = (int)piVar4;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar3 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar3 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar3) != SCARRY4(iVar2 + iVar3,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Weapon__o* UserStateUI__GetWeaponList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1318

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetWeaponList(UserStateUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetWeaponIndex (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetWeaponIndex(UserStateUI *__this,void *method)

{
  software_bkpt(0xc9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetItemPosition (UserStateUI_o* __this, System_Int32_array* position, const MethodInfo* method);
// RVA 0x2c1328

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetItemPosition(UserStateUI *__this,void *position,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Int32_array* UserStateUI__GetItemPosition (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetItemPosition(UserStateUI *__this,void *method)

{
  int in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  if (in_r3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = 0;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam00000024 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetAimId (UserStateUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x2c1338

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetAimId(UserStateUI *__this,int id,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetAimId (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetAimId(UserStateUI *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  EmptyWaitVSRebirth *__this_00;
  int extraout_r0;
  int in_r2;
  int in_r3;
  void *__this_01;
  undefined4 unaff_r4;
  void *unaff_r5;
  undefined8 uVar3;
  
  *(undefined4 *)method = unaff_r4;
  uVar1 = (uint)*(ushort *)(in_r3 + 0x3c);
  __this_01 = (void *)(in_r2 * 0x100);
  uRam00000000 = 0;
  System.Collections.Generic.List<Renderer>::_ctor(unaff_r5,(void *)0x0);
  *(void **)((int)__this_01 + 0x30) = unaff_r5;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e30);
  *(void **)((int)__this_01 + 0x44) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e48);
  *(void **)((int)__this_01 + 0x54) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e699b4);
  *(void **)((int)__this_01 + 0x58) = pvVar2;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  *(EmptyWaitVSRebirth **)((int)__this_01 + 0x70) = __this_00;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 8) = 1;
  *(uint *)((int)pvVar2 + 0xc) = uVar1;
  *(uint *)((int)pvVar2 + 0x10) = uVar1;
  *(undefined4 *)((int)pvVar2 + 0x14) = 0xffffffff;
  *(uint *)((int)pvVar2 + 0x18) = uVar1;
  *(undefined1 *)((int)pvVar2 + 0x1c) = 1;
  *(void **)((int)__this_01 + 0x74) = pvVar2;
  uVar3 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  *(VSBattleInformation **)((int)__this_01 + 0x78) = (VSBattleInformation *)uVar3;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(void **)((int)__this_01 + 0x80) = pvVar2;
  System.Object::_ctor(__this_01,(void *)0x0);
  return extraout_r0;
}



// void UserStateUI__SetAim (UserStateUI_o* __this, bool aim, const MethodInfo* method);
// RVA 0x2c1348

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetAim(UserStateUI *__this,bool aim,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UserStateUI__IsAim (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsAim(UserStateUI *__this,void *method)

{
  void *__this_00;
  TopScore *__this_01;
  undefined4 uVar1;
  void *unaff_r7;
  
  __this_00 = (void *)func_0x00bcd2dc(__this->klass);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e699d8);
  *(void **)((int)unaff_r7 + 8) = __this_00;
  System.Object::_ctor(unaff_r7,(void *)0x0);
  __this_01 = (TopScore *)func_0x00bcd2dc(_DAT_00e65df0);
  TopScore::_ctor(__this_01,(void *)0x0);
  *(TopScore **)((int)unaff_r7 + 0xc) = __this_01;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  uVar1 = func_0x00bd28a4(uVar1,2);
  *(undefined4 *)((int)unaff_r7 + 0x10) = uVar1;
  return SUB41(uVar1,0);
}



// void UserStateUI__PopItemList (UserStateUI_o* __this, bool upForever, const MethodInfo* method);
// RVA 0x2c1358

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PopItemList(UserStateUI *__this,bool upForever,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uRam00000001 = 0;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam00000024 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UserStateUI__IsItemListUpForever (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsItemListUpForever(UserStateUI *__this,void *method)

{
  undefined1 extraout_r0;
  int iVar1;
  void *pvVar2;
  EmptyWaitVSRebirth *__this_00;
  int in_r2;
  void *__this_01;
  void *unaff_r5;
  int unaff_r7;
  undefined8 uVar3;
  
  iVar1 = unaff_r7 << 1;
  __this_01 = (void *)(in_r2 * 0x100);
  uRam00000000 = 0;
  System.Collections.Generic.List<Renderer>::_ctor(unaff_r5,(void *)0x0);
  *(void **)((int)__this_01 + 0x30) = unaff_r5;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e30);
  *(void **)((int)__this_01 + 0x44) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e48);
  *(void **)((int)__this_01 + 0x54) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e699b4);
  *(void **)((int)__this_01 + 0x58) = pvVar2;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  *(EmptyWaitVSRebirth **)((int)__this_01 + 0x70) = __this_00;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 8) = 1;
  *(int *)((int)pvVar2 + 0xc) = iVar1;
  *(int *)((int)pvVar2 + 0x10) = iVar1;
  *(undefined4 *)((int)pvVar2 + 0x14) = 0xffffffff;
  *(int *)((int)pvVar2 + 0x18) = iVar1;
  *(undefined1 *)((int)pvVar2 + 0x1c) = 1;
  *(void **)((int)__this_01 + 0x74) = pvVar2;
  uVar3 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  *(VSBattleInformation **)((int)__this_01 + 0x78) = (VSBattleInformation *)uVar3;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(void **)((int)__this_01 + 0x80) = pvVar2;
  System.Object::_ctor(__this_01,(void *)0x0);
  return (bool)extraout_r0;
}



// bool UserStateUI__IsItemListPop (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1370

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsItemListPop(UserStateUI *__this,void *method)

{
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__PushCombo (UserStateUI_o* __this, int32_t num, const MethodInfo* method);
// RVA 0x2c1384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PushCombo(UserStateUI *__this,int num,void *method)

{
  int iVar1;
  void *pvVar2;
  EmptyWaitVSRebirth *__this_00;
  void *__this_01;
  void *unaff_r5;
  int unaff_r6;
  undefined8 uVar3;
  
  iVar1 = unaff_r6 << 1;
  __this_01 = (void *)((int)method * 0x100);
  uRam00000000 = 0;
  System.Collections.Generic.List<Renderer>::_ctor(unaff_r5,(void *)0x0);
  *(void **)((int)__this_01 + 0x30) = unaff_r5;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e30);
  *(void **)((int)__this_01 + 0x44) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e48);
  *(void **)((int)__this_01 + 0x54) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e699b4);
  *(void **)((int)__this_01 + 0x58) = pvVar2;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  *(EmptyWaitVSRebirth **)((int)__this_01 + 0x70) = __this_00;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 8) = 1;
  *(int *)((int)pvVar2 + 0xc) = iVar1;
  *(int *)((int)pvVar2 + 0x10) = iVar1;
  *(undefined4 *)((int)pvVar2 + 0x14) = 0xffffffff;
  *(int *)((int)pvVar2 + 0x18) = iVar1;
  *(undefined1 *)((int)pvVar2 + 0x1c) = 1;
  *(void **)((int)__this_01 + 0x74) = pvVar2;
  uVar3 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  *(VSBattleInformation **)((int)__this_01 + 0x78) = (VSBattleInformation *)uVar3;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(void **)((int)__this_01 + 0x80) = pvVar2;
  System.Object::_ctor(__this_01,(void *)0x0);
  return;
}



// int32_t UserStateUI__PopComboNum (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c138c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::PopComboNum(UserStateUI *__this,void *method)

{
  void *pvVar1;
  EmptyWaitVSRebirth *__this_00;
  int extraout_r0;
  void *unaff_r4;
  void *unaff_r5;
  int iVar2;
  uint unaff_r6;
  int unaff_r7;
  undefined8 uVar3;
  
  iVar2 = unaff_r6 << 2;
  if ((int)__this >> 1 == 0) {
    System.Collections.Generic.List<Renderer>::_ctor(unaff_r5,method);
    *(void **)((int)unaff_r4 + 0x30) = unaff_r5;
    pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65514);
    System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e30);
    *(void **)((int)unaff_r4 + 0x44) = pvVar1;
    pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65518);
    System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e48);
    *(void **)((int)unaff_r4 + 0x54) = pvVar1;
    pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
    System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e699b4);
    *(void **)((int)unaff_r4 + 0x58) = pvVar1;
    __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
    EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
    *(EmptyWaitVSRebirth **)((int)unaff_r4 + 0x70) = __this_00;
    pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dd4);
    System.Object::_ctor(pvVar1,(void *)0x0);
    *(undefined4 *)((int)pvVar1 + 8) = 1;
    *(int *)((int)pvVar1 + 0xc) = iVar2;
    *(int *)((int)pvVar1 + 0x10) = iVar2;
    *(undefined4 *)((int)pvVar1 + 0x14) = 0xffffffff;
    *(int *)((int)pvVar1 + 0x18) = iVar2;
    *(undefined1 *)((int)pvVar1 + 0x1c) = 1;
    *(void **)((int)unaff_r4 + 0x74) = pvVar1;
    uVar3 = func_0x00bcd2dc(_DAT_00e65490);
    VSBattleInformation::_ctor((VSBattleInformation *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    *(VSBattleInformation **)((int)unaff_r4 + 0x78) = (VSBattleInformation *)uVar3;
    pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
    System.Object::_ctor(pvVar1,(void *)0x0);
    *(void **)((int)unaff_r4 + 0x80) = pvVar1;
    System.Object::_ctor(unaff_r4,(void *)0x0);
    return extraout_r0;
  }
  if ((unaff_r6 & 0xfffffff) != 0) {
    *(short *)((int)((int)unaff_r5 + unaff_r7 * -4) * 4 + unaff_r6 * 0x10) =
         (short)((int)__this >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = func_0x00bcd2dc();
  _ctor((UserStateUI *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  **(undefined4 **)(_DAT_00e65ddc + 0x50) = (UserStateUI *)uVar3;
  return **(int **)(_DAT_00e65ddc + 0x50);
}



// void UserStateUI__SetSkillList (UserStateUI_o* __this, System_Collections_Generic_List_UserStateUI_SkillUI__o* skillLst, const MethodInfo* method);
// RVA 0x2c13a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetSkillList(UserStateUI *__this,void *skillLst,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_UserStateUI_SkillUI__o* UserStateUI__GetSkillList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c13a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetSkillList(UserStateUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UserStateUI__GetBossHpPercent (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c13b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI::GetBossHpPercent(UserStateUI *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  int iVar4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  piVar3 = (int *)((uint)method & (uint)__this);
  *piVar3 = in_r3;
  piVar3[1] = unaff_r5;
  piVar3[2] = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar3 = (int *)(unaff_r6 * 0x40);
  *piVar3 = in_r3 + -0x48;
  piVar3[1] = unaff_r5 >> 0xc;
  piVar3[2] = (int)piVar3;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar4 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar4 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar4) != SCARRY4(iVar2 + iVar4,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__UpdateBossHpPercent (UserStateUI_o* __this, float percent, const MethodInfo* method);
// RVA 0x2c13b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateBossHpPercent(UserStateUI *__this,float percent,void *method)

{
  int in_r2;
  uint unaff_r6;
  undefined8 uVar1;
  
  if ((unaff_r6 & 0x3fffffff) != 0) {
    *(short *)(in_r2 + unaff_r6 * 4) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = func_0x00bcd2dc();
  _ctor((UserStateUI *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  **(undefined4 **)(_DAT_00e65ddc + 0x50) = (UserStateUI *)uVar1;
  return;
}



// float UserStateUI__Get2ndBossHpPercent (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c13c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI::Get2ndBossHpPercent(UserStateUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__Update2ndBossHpPercent (UserStateUI_o* __this, float percent, const MethodInfo* method);
// RVA 0x2c13c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::Update2ndBossHpPercent(UserStateUI *__this,float percent,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__UpdateSurvivalKills (UserStateUI_o* __this, int32_t num, const MethodInfo* method);
// RVA 0x2c13d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateSurvivalKills(UserStateUI *__this,int num,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  int iVar4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  piVar3 = (int *)(num & num >> 1);
  *piVar3 = in_r3;
  piVar3[1] = unaff_r5;
  piVar3[2] = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar3 = (int *)(unaff_r6 * 0x40);
  *piVar3 = in_r3 + -0x48;
  piVar3[1] = unaff_r5 >> 0xc;
  piVar3[2] = (int)piVar3;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar4 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar4 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar4) != SCARRY4(iVar2 + iVar4,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetSurvivalKills (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c13d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetSurvivalKills(UserStateUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_UserStateUI_RemotePlayerUI__o* UserStateUI__GetRemotePlayerList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c13e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetRemotePlayerList(UserStateUI *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint in_r2;
  int in_r3;
  int iVar4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  piVar3 = (int *)((uint)method & in_r2);
  *piVar3 = in_r3;
  piVar3[1] = unaff_r5;
  piVar3[2] = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar3 = (int *)(unaff_r6 * 0x40);
  *piVar3 = in_r3 + -0x48;
  piVar3[1] = unaff_r5 >> 0xc;
  piVar3[2] = (int)piVar3;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar4 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar4 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar4) != SCARRY4(iVar2 + iVar4,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__RemoveRemotePlayer (UserStateUI_o* __this, UserStateUI_RemotePlayerUI_o* remotePlayer, const MethodInfo* method);
// RVA 0x2c13e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::RemoveRemotePlayer
               (UserStateUI *__this,UserStateUI_RemotePlayerUI *remotePlayer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__AddRemotePlayerIfNotExist (UserStateUI_o* __this, RemotePlayer_o* remotePlayer, const MethodInfo* method);
// RVA 0x2c1464

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::AddRemotePlayerIfNotExist
               (UserStateUI *__this,RemotePlayer *remotePlayer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__PushKillInfo (UserStateUI_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x2c165c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PushKillInfo
               (UserStateUI *__this,int killerID,int action,int killedID,void *method)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(killerID + 0xc);
  __this->klass = *(void **)(killerID + 8);
  __this->monitor = pvVar1;
  return;
}



// UserStateUI_KillInfoUI_o* UserStateUI__PopKillInfo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1754

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_KillInfoUI * UserStateUI::PopKillInfo(UserStateUI *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_function(0,8,0,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetTeamMode (UserStateUI_o* __this, bool isTeamMode, const MethodInfo* method);
// RVA 0x2c1834

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTeamMode(UserStateUI *__this,bool isTeamMode,void *method)

{
  uint unaff_r6;
  undefined8 uVar1;
  
  if ((unaff_r6 & 0x3fffffff) != 0) {
    *(short *)((int)method + unaff_r6 * 4) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = func_0x00bcd2dc(__this,isTeamMode,method,0xe5900000);
  _ctor((UserStateUI *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  **(undefined4 **)(_DAT_00e65ddc + 0x50) = (UserStateUI *)uVar1;
  return;
}



// bool UserStateUI__IsTeamMode (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c183c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsTeamMode(UserStateUI *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint in_r2;
  int in_r3;
  int iVar4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  piVar3 = (int *)((uint)method & in_r2);
  *piVar3 = in_r3;
  piVar3[1] = unaff_r5;
  piVar3[2] = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar3 = (int *)(unaff_r6 * 0x40);
  *piVar3 = in_r3 + -0x48;
  piVar3[1] = unaff_r5 >> 0xc;
  piVar3[2] = (int)piVar3;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar4 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar4 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar4) != SCARRY4(iVar2 + iVar4,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetTeam (UserStateUI_o* __this, int32_t team, const MethodInfo* method);
// RVA 0x2c1844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTeam(UserStateUI *__this,int team,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetTeam (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c184c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTeam(UserStateUI *__this,void *method)

{
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetTotalScore (UserStateUI_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x2c1854

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTotalScore(UserStateUI *__this,int score,void *method)

{
  uint uVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uVar1 = (int)__this >> 1;
  *(short *)&__this->klass = (short)uVar1;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)(((int)__this >> 0x20) + 0x24) = (short)(uVar1 >> (uVar1 & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetVSBattleInformation (UserStateUI_o* __this, VSBattleInformation_o* vsBattleInformation, const MethodInfo* method);
// RVA 0x2c185c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetVSBattleInformation
               (UserStateUI *__this,VSBattleInformation *vsBattleInformation,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetBlueScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1864

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetBlueScore(UserStateUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_movefromRt(0,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetRedScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c18b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetRedScore(UserStateUI *__this,void *method)

{
  return iRam00000000;
}



// int32_t UserStateUI__GetTotalScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c18fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTotalScore(UserStateUI *__this,void *method)

{
  return iRam00000000;
}



// int32_t UserStateUI__GetTopScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1904

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTopScore(UserStateUI *__this,void *method)

{
  int in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)method = (short)__this;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)((in_r3 >> 0x20) + 0x24) = (short)((uint)__this >> ((uint)__this & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetTopScoreSeat (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c193c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTopScoreSeat(UserStateUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetPlayerSeatID (UserStateUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x2c196c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetPlayerSeatID(UserStateUI *__this,int id,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetPlayerSeatID (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1974

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetPlayerSeatID(UserStateUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* UserStateUI__GetSeatSpriteName (UserStateUI_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x2c197c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserStateUI::GetSeatSpriteName(UserStateUI *__this,int seatID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// IWaitVSRebirth_o* UserStateUI__GetWaitVSRebirth (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1a40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetWaitVSRebirth(UserStateUI *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  int iVar4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  piVar3 = (int *)((uint)method & unaff_r6 << 1);
  *piVar3 = in_r3;
  piVar3[1] = unaff_r5;
  piVar3[2] = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar3 = (int *)(unaff_r6 * 0x40);
  *piVar3 = in_r3 + -0x48;
  piVar3[1] = unaff_r5 >> 0xc;
  piVar3[2] = (int)piVar3;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar4 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar4 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar4) != SCARRY4(iVar2 + iVar4,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetWaitVSRebirth (UserStateUI_o* __this, IWaitVSRebirth_o* waitVSRebirth, const MethodInfo* method);
// RVA 0x2c1a48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetWaitVSRebirth(UserStateUI *__this,void *waitVSRebirth,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, const MethodInfo* method);
// RVA 0x2c1a50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTimerType(UserStateUI *__this,int timeType,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  undefined1 uStack00000068;
  
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,&uStack00000000);
  coprocessor_store(0,in_cr13,&uStack00000068);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, bool fillOn, const MethodInfo* method);
// RVA 0x2c1a58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTimerType(UserStateUI *__this,int timeType,bool fillOn,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined2 *)timeType = 0xf87c;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)(((int)method >> 0x20) + 0x24) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__UpdateTimerInfo (UserStateUI_o* __this, int32_t team, int32_t value, const MethodInfo* method);
// RVA 0x2c1aa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateTimerInfo(UserStateUI *__this,int team,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__UpdateTimerInfo (UserStateUI_o* __this, int32_t team, int32_t value, float fillAmount, const MethodInfo* method);
// RVA 0x2c1ac4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateTimerInfo
               (UserStateUI *__this,int team,int value,float fillAmount,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_movefromRt(0xc,0,0,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UserStateUI_TimeInfoUI_o* UserStateUI__GetTimeInfo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1b40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_TimeInfoUI * UserStateUI::GetTimeInfo(UserStateUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetPlayerScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1b48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetPlayerScore(UserStateUI *__this,void *method)

{
  int *unaff_r6;
  int unaff_r7;
  
  *(UserStateUI **)((int)__this * 2) = __this;
  *unaff_r6 = unaff_r7 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetPlayerScore (UserStateUI_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x2c1b50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetPlayerScore(UserStateUI *__this,int score,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 uStack00000050;
  undefined1 auStack_18 [16];
  
  bRam00000000 = *(byte *)(unaff_r7 * 4 + 0xe);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  *(undefined2 *)(uint)bRam00000000 = 0;
  coprocessor_movefromRt(5,1,7,in_cr9,in_cr14);
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_18);
  coprocessor_store(0,in_cr13,&uStack00000050);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UserStateUI_JoyStickUI_o* UserStateUI__GetJoyStick (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1b58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_JoyStickUI * UserStateUI::GetJoyStick(UserStateUI *__this,void *method)

{
  return __this->mJoyStickUI;
}



// void UserStateUI__UpdateRebirthTime (UserStateUI_o* __this, int32_t time, const MethodInfo* method);
// RVA 0x2c1b60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateRebirthTime(UserStateUI *__this,int time,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetRebirthTime (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1b68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetRebirthTime(UserStateUI *__this,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI__GetUsedRiviveTimes (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1b70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetUsedRiviveTimes(UserStateUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI__SetUsedRiviveTimes (UserStateUI_o* __this, int32_t times, const MethodInfo* method);
// RVA 0x2c1b78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetUsedRiviveTimes(UserStateUI *__this,int times,void *method)

{
  int iVar1;
  void *pvVar2;
  EmptyWaitVSRebirth *__this_00;
  void *unaff_r4;
  undefined8 uVar3;
  undefined4 uStack00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  
  *(int **)method = (int *)(times >> 2);
  iVar1 = *(int *)(times >> 2);
  if (((*(byte *)(iVar1 + 0xb2) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&uStack00000008,(void *)0x0);
  *(undefined4 *)((int)unaff_r4 + 8) = uStack00000008;
  *(undefined4 *)((int)unaff_r4 + 0xc) = in_stack_0000000c;
  UnityEngine.Vector2::get_zero(&uStack00000000,(void *)0x0);
  *(undefined4 *)((int)unaff_r4 + 0x10) = uStack00000000;
  *(undefined4 *)((int)unaff_r4 + 0x14) = in_stack_00000004;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68ab0);
  *(void **)((int)unaff_r4 + 0x30) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e30);
  *(void **)((int)unaff_r4 + 0x44) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e48);
  *(void **)((int)unaff_r4 + 0x54) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e699b4);
  *(void **)((int)unaff_r4 + 0x58) = pvVar2;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  *(EmptyWaitVSRebirth **)((int)unaff_r4 + 0x70) = __this_00;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 8) = 1;
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  *(undefined4 *)((int)pvVar2 + 0x14) = 0xffffffff;
  *(undefined4 *)((int)pvVar2 + 0x18) = 0;
  *(undefined1 *)((int)pvVar2 + 0x1c) = 1;
  *(void **)((int)unaff_r4 + 0x74) = pvVar2;
  uVar3 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  *(VSBattleInformation **)((int)unaff_r4 + 0x78) = (VSBattleInformation *)uVar3;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(void **)((int)unaff_r4 + 0x80) = pvVar2;
  System.Object::_ctor(unaff_r4,(void *)0x0);
  return;
}



