// Drone - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Drone__Init (Drone_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x364108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::Init(Drone *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined4 *in_r3;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined8 unaff_d12;
  undefined8 in_d31;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x37410e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xe5900000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    coprocessor_function(0,0xb,0,in_cr6,in_cr13,in_cr8);
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
    *in_r3 = in_r3;
    in_r3[1] = unaff_r7;
    *in_r3 = method;
    in_r3[1] = unaff_r5 << 2;
    in_r3[2] = method;
    in_r3[3] = unaff_r5 << 2;
    in_r3[4] = unaff_r6;
    in_r3 = in_r3 + 5;
  } while( true );
}
