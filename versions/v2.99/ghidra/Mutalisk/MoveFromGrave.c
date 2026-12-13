// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Mutalisk__MoveFromGrave (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x42ffec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mutalisk::MoveFromGrave(Mutalisk *__this,float deltaTime,void *method)

{
  UnityEngine_Transform *pUVar1;
  uint in_fpscr;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  float d;
  float d_00;
  UnityEngine_Transform UStack_50;
  void *apvStack_44 [3];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  
  if (cRam00e72e55 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1c2e);
    cRam00e72e55 = '\x01';
  }
  pUVar1 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8(deltaTime);
  }
  UVar3 = UnityEngine.Vector3::get_up(auStack_2c,(void *)0x0);
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_38,UVar3,d,(void *)0x0);
  UVar3 = UnityEngine.Vector3::op_Multiply(apvStack_44,UVar3,d_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var;
    UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar1,UVar3,apvStack_44[0]);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_50,pUVar1);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  return fVar2 <= (float)UStack_50.monitor;
}
