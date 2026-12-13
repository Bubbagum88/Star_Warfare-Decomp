// PlayerOnKnockedRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerOnKnockedRequest___ctor (PlayerOnKnockedRequest_o* __this, float speed, const MethodInfo* method);
// RVA 0x1ad668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnKnockedRequest::_ctor(PlayerOnKnockedRequest *__this,float speed,void *method)

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = FloatVectorMult(CONCAT44(method,method),CONCAT44(extraout_s1,0x42c80000),2,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  __this->speed = (short)uVar1;
  return;
}
