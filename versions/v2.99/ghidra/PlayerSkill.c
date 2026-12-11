// PlayerSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// float PlayerSkill__GetSkill (PlayerSkill_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x311244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerSkill::GetSkill(PlayerSkill *__this,int sType,void *method)

{
  void *pvVar1;
  float extraout_s0;
  float fVar2;
  
  if (cRam00e72a3e == '\0') {
    func_0x00b9583c(0x1f7a);
    cRam00e72a3e = '\x01';
  }
  pvVar1 = __this->skills;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,sType,_DAT_00e691f0);
  fVar2 = extraout_s0;
  if (pvVar1 == (void *)0x0) {
    fVar2 = (float)func_0x00bbf674();
  }
  return fVar2;
}



// void PlayerSkill___ctor (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x3175a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::_ctor(PlayerSkill *__this,void *method)

{
  undefined8 *unaff_r4;
  int unaff_r6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined8 in_d0;
  undefined4 in_s2;
  undefined4 in_s3;
  undefined4 in_s4;
  undefined4 in_s5;
  undefined8 in_d3;
  undefined4 in_s8;
  undefined4 in_s9;
  undefined4 in_s10;
  undefined4 in_s11;
  undefined4 in_s12;
  undefined4 in_s13;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d30;
  undefined8 in_d31;
  
  uRam00000000 = SUB41(method,0);
  *unaff_r4 = in_d30;
  unaff_r4[1] = in_d31;
  unaff_r4[2] = in_d0;
  unaff_r4[3] = CONCAT44(in_s3,in_s2);
  unaff_r4[4] = CONCAT44(in_s5,in_s4);
  unaff_r4[5] = in_d3;
  unaff_r4[6] = CONCAT44(in_s9,in_s8);
  unaff_r4[7] = CONCAT44(in_s11,in_s10);
  unaff_r4[8] = CONCAT44(in_s13,in_s12);
  unaff_r4[9] = in_d7;
  unaff_r4[10] = unaff_d8;
  unaff_r4[0xb] = unaff_d9;
  unaff_r4[0xc] = unaff_d10;
  unaff_r4[0xd] = unaff_d11;
  unaff_r4[0xe] = unaff_d12;
  unaff_r4[0xf] = unaff_d13;
  unaff_r4[0x10] = unaff_d14;
  unaff_r4[0x11] = unaff_d15;
  unaff_r4[0x12] = in_d16;
  unaff_r4[0x13] = in_d17;
  unaff_r4[0x14] = in_d18;
  unaff_r4[0x15] = in_d19;
  unaff_r4[0x16] = in_d20;
  unaff_r4[0x17] = in_d21;
  unaff_r4[0x18] = in_d22;
  unaff_r4[0x19] = in_d23;
  unaff_r4[0x1a] = in_d24;
  unaff_r4[0x1b] = in_d25;
  unaff_r4[0x1c] = in_d26;
  unaff_r4[0x1d] = in_d27;
  *(undefined2 *)(unaff_r6 * 0x40) = (short)(undefined2 *)(unaff_r6 * 0x40);
  coprocessor_function(0,0xb,0,in_cr7,in_cr13,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerSkill__CreateSkills (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x317630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::CreateSkills(PlayerSkill *__this,void *method)

{
  Skill *__this_00;
  void *__this_01;
  int iVar1;
  
  if (cRam00e72a3c == '\0') {
    func_0x00b9583c(0x1f79);
    cRam00e72a3c = '\x01';
  }
  iVar1 = 0;
  do {
    __this_00 = (Skill *)func_0x00bcd2dc(_DAT_00e65048);
    Skill::_ctor(__this_00,(void *)0x0);
    if (__this_00 == (Skill *)0x0) {
      func_0x00bbf674();
      iRam00000008 = iVar1;
      func_0x00bbf674();
    }
    else {
      __this_00->skillType = iVar1;
    }
    __this_00->data = 0.0;
    __this_01 = __this->skills;
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_01,(UnityEngine_Renderer *)__this_00,_DAT_00e6896c);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x3a);
  return;
}



// void PlayerSkill__AddSkill (PlayerSkill_o* __this, Skill_o* skill, const MethodInfo* method);
// RVA 0x317708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::AddSkill(PlayerSkill *__this,Skill *skill,void *method)

{
  void *pvVar1;
  int index;
  float fVar2;
  
  if (cRam00e72a3d == '\0') {
    func_0x00b9583c(0x1f78);
    cRam00e72a3d = '\x01';
  }
  pvVar1 = __this->skills;
  if (skill == (Skill *)0x0) {
    func_0x00bbf674();
  }
  index = skill->skillType;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,index,_DAT_00e691f0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar2 = *(float *)((int)pvVar1 + 0xc);
  if (skill == (Skill *)0x0) {
    func_0x00bbf674();
  }
  *(float *)((int)pvVar1 + 0xc) = fVar2 + skill->data;
  return;
}



// System_String_o* PlayerSkill__ToString (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x3177c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PlayerSkill::ToString(PlayerSkill *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool PlayerSkill__HasSign (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x317b98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerSkill::HasSign(PlayerSkill *__this,int type,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool PlayerSkill__IsPercetage (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x317bc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerSkill::IsPercetage(PlayerSkill *__this,int type,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



