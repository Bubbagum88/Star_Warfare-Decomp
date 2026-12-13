// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float AdvancedMachineGun__GetHorizontalAbsAngle (AdvancedMachineGun_o* __this, UnityEngine_Transform_o* src, UnityEngine_Transform_o* tar, const MethodInfo* method);
// RVA 0xa5d28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedMachineGun::GetHorizontalAbsAngle
                (AdvancedMachineGun *__this,UnityEngine_Transform *src,UnityEngine_Transform *tar,
                void *method)

{
  bool bVar1;
  float extraout_r0;
  int iVar2;
  undefined4 extraout_r1;
  float fVar3;
  float extraout_s0;
  UnityEngine_Vector3 UVar4;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined1 auStack_64 [24];
  void *apvStack_4c [3];
  undefined1 auStack_40 [24];
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = 0;
  pvStack_28 = (void *)0x0;
  uStack_20 = 0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)src,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((bVar1) ||
     (bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)tar,(UnityEngine_Object *)0x0,(void *)0x0
                        ), bVar1)) {
    fVar3 = 0.0;
  }
  else {
    if ((tar == (UnityEngine_Transform *)0x0) ||
       (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_40 + 0xc),tar),
       src == (UnityEngine_Transform *)0x0)) {
      iVar2 = func_0x00e899f0();
      *(undefined4 *)(iVar2 + 0x44) = extraout_r1;
      return extraout_s0;
    }
    UVar4 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40,src);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Subtraction(apvStack_4c,UVar4,b,(void *)0x0);
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStack_64 + 0xc),src);
    UVar4 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_64,src);
    UnityEngine.Vector3::_ctor(UVar4,x,y,z,&pvStack_28);
    to.y = (float)extraout_s4_00;
    to.x = (float)extraout_s3_00;
    to.z = extraout_s5_00;
    UnityEngine.Vector3::Angle((void *)0x0,UVar4,to,apvStack_4c[0]);
    fVar3 = extraout_r0;
  }
  return fVar3;
}
