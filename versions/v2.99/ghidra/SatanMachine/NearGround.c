// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachine__NearGround (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c0c10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::NearGround(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  UnityEngine_Transform *method_00;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  puVar1 = (undefined *)(uint)bRam00e7240e;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x2385);
    puVar1 = &UNK_00ca17b6;
    method = (void *)0x1;
    bRam00e7240e = 1;
  }
  pUVar3 = __this->enemyTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  bVar2 = false;
  UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  in_fpscr = in_fpscr & 0xfffffff;
  if ((float)UStack_2c.monitor - fVar5 < 0.5) {
    pUVar3 = __this->enemyTransform;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    method_00 = __this->enemyTransform;
    uVar4 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_38,method_00);
    uVar4 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uStack_40 = 0;
    uStack_44 = 0;
    pvStack_48 = (void *)0x0;
    value.x = (float)func_0x00ae7d38(&pvStack_48,UStack_2c.klass,uVar4,UStack_38.m_CachedPtr,0);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_00;
      value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar3,value,pvStack_48);
    bVar2 = true;
  }
  return bVar2;
}
