/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$<AttachCancellationToken>g__GetTotalDuration|94_0
float _GameCore_Scripts_Utilities_Extensions_Extensions___AttachCancellationToken_g__GetTotalDuration_94_0 (_GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass94_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$<AttachCancellationToken>g__GetTotalDuration|94_0
   float 
   _GameCore_Scripts_Utilities_Extensions_Extensions___AttachCancellationToken_g__GetTotalDuration_94_0
   (_GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass94_0_o* , const MethodInfo*
   method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions___AttachCancellationToken_g__GetTotalDuration_94_0_2d15564
                (long *param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_18;
  
                    /* catch() { ... } // from try @ 02e152c8 with catch @ 02e15564 */
                    /* catch() { ... } // from try @ 02e153ec with catch @ 02e15568 */
                    /* catch() { ... } // from try @ 02e15310 with catch @ 02e15570 */
  if ((bRam000000000646fb7b & 1) == 0) {
                    /* try { // try from 02e15588 to 02f1559f has its CatchHandler @ 02e15634 */
    FUN_028c25b8(PTR_DAT_06070db8);
    bRam000000000646fb7b = 1;
  }
  uStack_18 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
                    /* try { // try from 02e155a8 to 02f155ab has its CatchHandler @ 02e15630 */
                    /* try { // try from 02e155b8 to 02f155bf has its CatchHandler @ 02e15628 */
  if ((*param_1 != 0) &&
     (lVar4 = UnityEngine_Component__GetComponentsInChildren_object__3104a58
                        (*param_1,*(undefined8 *)PTR_DAT_06070db8), lVar4 != 0)) {
    uVar1 = *(uint *)(lVar4 + 0x18);
                    /* try { // try from 02e155c4 to 02f155fb has its CatchHandler @ 02e15648 */
    if ((int)uVar1 < 1) {
      fVar9 = 0.0;
    }
    else {
      uVar6 = 0;
      fVar9 = 0.0;
      do {
        if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar5 = *(long *)(lVar4 + (long)(int)uVar6 * 8 + 0x20);
        if (lVar5 == 0) goto LAB_02e156bc;
        uStack_18 = UnityEngine_ParticleSystem__get_main_58c5464(lVar5,0);
                    /* try { // try from 02e155fc to 02f1560f has its CatchHandler @ 02e15278 */
        UnityEngine_ParticleSystem_MainModule__get_startLifetime_58c5750(&uStack_70,&uStack_18,0);
                    /* try { // try from 02e15610 to 02f1561f has its CatchHandler @ 02e15634 */
        uStack_48 = uStack_68;
        uStack_50 = uStack_70;
        uStack_38 = uStack_58;
        uStack_40 = uStack_60;
        iVar3 = UnityEngine_ParticleSystem_MinMaxCurve__get_mode_58c6518(&uStack_50,0);
                    /* try { // try from 02e15624 to 02f15627 has its CatchHandler @ 02e1562c */
        if (iVar3 == 3) {
                    /* catch() { ... } // from try @ 02e155b8 with catch @ 02e15628 */
                    /* catch() { ... } // from try @ 02e15624 with catch @ 02e1562c */
                    /* catch() { ... } // from try @ 02e155a8 with catch @ 02e15630 */
          UnityEngine_ParticleSystem_MainModule__get_startLifetime_58c5750(&uStack_70,&uStack_18,0);
                    /* catch() { ... } // from try @ 02e15588 with catch @ 02e15634
                       catch() { ... } // from try @ 02e15610 with catch @ 02e15634 */
                    /* try { // try from 02e1563c to 02f1563f has its CatchHandler @ 02e15768 */
                    /* try { // try from 02e15640 to 02f15663 has its CatchHandler @ 02e15278 */
          uStack_48 = uStack_68;
          uStack_50 = uStack_70;
          uStack_38 = uStack_58;
          uStack_40 = uStack_60;
          fVar7 = (float)UnityEngine_ParticleSystem_MinMaxCurve__get_constantMax_58c6528
                                   (&uStack_50,0);
                    /* catch() { ... } // from try @ 02e155c4 with catch @ 02e15648 */
        }
        else {
          UnityEngine_ParticleSystem_MainModule__get_startLifetime_58c5750(&uStack_70,&uStack_18,0);
                    /* try { // try from 02e15664 to 02f1567b has its CatchHandler @ 02e15758 */
          uStack_48 = uStack_68;
          uStack_50 = uStack_70;
          uStack_38 = uStack_58;
          uStack_40 = uStack_60;
          fVar7 = (float)UnityEngine_ParticleSystem_MinMaxCurve__get_constant_58c6538(&uStack_50,0);
        }
        fVar8 = (float)UnityEngine_ParticleSystem_MainModule__get_simulationSpeed_58c5910
                                 (&uStack_18,0);
                    /* try { // try from 02e1567c to 02f15747 has its CatchHandler @ 02e15278 */
        uVar1 = *(uint *)(lVar4 + 0x18);
        uVar6 = uVar6 + 1;
        fVar2 = fVar7 / fVar8;
        if (fVar7 / fVar8 <= fVar9) {
          fVar2 = fVar9;
        }
        fVar9 = fVar2;
      } while ((int)uVar6 < (int)uVar1);
    }
    return fVar9;
  }
LAB_02e156bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

