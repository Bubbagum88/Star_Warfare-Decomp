// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__MeleeAttack (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d8890

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::MeleeAttack(AdvancedMachineGun *__this,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_r2;
  int in_r3;
  int unaff_r5;
  int iVar5;
  UnityEngine_Object *obj;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  float fVar6;
  undefined1 auStack_18 [8];
  
  iVar5 = 0;
  fVar6 = __this[2].lastHitPosition.z;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,7,4,in_cr1,in_cr5);
  uVar1 = (uint)__this >> 8;
  uVar4 = uVar1 & unaff_r5 << 6;
  *(ushort *)((uint)*(ushort *)(in_r3 + -0x1a700000) + in_r2) = *(ushort *)(in_r3 + -0x1a700000);
  if (*(short *)(unaff_lr + (unaff_r8 >> 0x14) + 0x22) != 0) {
    func_0x006d0e5c(fVar6,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  obj = (UnityEngine_Object *)0xeaffffc1;
  iVar2 = 0;
  do {
    if (uVar4 == 0) {
      func_0x00ba83b8(iVar2);
    }
    do {
      if (obj == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        obj = (UnityEngine_Object *)0x0;
      }
      else if (obj->klass != (void *)*unaff_r10) {
        func_0x00bec858();
        uVar3 = func_0x00bc0478(auStack_18);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c();
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,obj,(void *)0x0);
      iVar5 = iVar5 + 1;
      if ((int)(uVar1 * 4) <= iVar5) {
        return;
      }
      if (unaff_r9 == (int *)0x0) {
        func_0x00bbf674();
      }
      obj = (UnityEngine_Object *)(**(code **)(*unaff_r9 + 0x15c))();
      iVar2 = *(int *)(uVar1 << 4);
    } while ((*(byte *)(iVar2 + 0xb2) & 1) == 0);
    uVar4 = *(uint *)(iVar2 + 0x60);
  } while( true );
}
