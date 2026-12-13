// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkTransformInterpolation__ReceiveTransform (NetworkTransformInterpolation_o* __this, NetworkTransform_o* nTrans, const MethodInfo* method);
// RVA 0x2e0198

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::ReceiveTransform
               (NetworkTransformInterpolation *__this,NetworkTransform *nTrans,void *method)

{
  void *in_r3;
  float unaff_r5;
  void *unaff_r6;
  
  __this->klass = method;
  __this->monitor = in_r3;
  __this->extrapolationForwardTime = unaff_r5;
  __this->bufferedTransforms = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
