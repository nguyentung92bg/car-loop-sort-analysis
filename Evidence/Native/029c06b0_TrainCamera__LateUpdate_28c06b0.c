/* IL2CPP: TrainCamera$$LateUpdate
void TrainCamera__LateUpdate (TrainCamera_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: TrainCamera$$LateUpdate
   void TrainCamera__LateUpdate (TrainCamera_o* __this, const MethodInfo* method); */

void TrainCamera__LateUpdate_28c06b0(long param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* try { // try from 029c06b8 to 02ac06c3 has its CatchHandler @ 029c06ec */
                    /* try { // try from 029c06c4 to 02ac06ff has its CatchHandler @ 029c05c0 */
  if (*(long *)(param_1 + 0x20) != 0) {
    fVar2 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x20),0);
    if (*(long *)(param_1 + 0x20) != 0) {
                    /* catch() { ... } // from try @ 029c06b8 with catch @ 029c06ec */
      fVar3 = (float)UnityEngine_Transform__get_right_5873fe0(*(long *)(param_1 + 0x20),0);
      if (*(long *)(param_1 + 0x20) != 0) {
        fVar9 = *(float *)(param_1 + 0x28);
        fVar4 = (float)UnityEngine_Transform__get_up_587405c(*(long *)(param_1 + 0x20),0);
        if (*(long *)(param_1 + 0x20) != 0) {
          fVar10 = *(float *)(param_1 + 0x2c);
          fVar5 = (float)UnityEngine_Transform__get_forward_587415c(*(long *)(param_1 + 0x20),0);
          if (*(long *)(param_1 + 0x38) != 0) {
            fVar8 = *(float *)(param_1 + 0x30);
            fVar6 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x38),0);
            UnityEngine_Quaternion__LookRotation_585ce24
                      ((fVar2 + fVar3 * fVar9 + fVar4 * fVar10 + fVar5 * fVar8) - fVar6,0);
            lVar1 = *(long *)(param_1 + 0x38);
            if (lVar1 != 0) {
              uVar7 = UnityEngine_Transform__get_rotation_5873df8(lVar1,0);
              UnityEngine_Time__get_deltaTime_58713a0(0);
              UnityEngine_Quaternion__Slerp_585c834(uVar7,0);
              if (pcRam0000000006480e20 == (code *)0x0) {
                pcRam0000000006480e20 = (code *)FUN_028c257c(&UNK_012b1acd,0);
              }
              (*pcRam0000000006480e20)(lVar1,&stack0xffffffffffffffd0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

