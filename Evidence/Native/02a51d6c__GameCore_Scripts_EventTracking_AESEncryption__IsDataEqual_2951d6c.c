/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$IsDataEqual
bool _GameCore_Scripts_EventTracking_AESEncryption__IsDataEqual (System_Byte_array* a, int32_t a_offset, System_Byte_array* b, int32_t b_offset, int32_t length, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$IsDataEqual
   bool _GameCore_Scripts_EventTracking_AESEncryption__IsDataEqual (System_Byte_array* a, int32_t
   a_offset, System_Byte_array* b, int32_t b_offset, int32_t length, const MethodInfo* method); */

bool _GameCore_Scripts_EventTracking_AESEncryption__IsDataEqual_2951d6c
               (long param_1,uint param_2,long param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x18);
                    /* try { // try from 02a51d80 to 02b51dc3 has its CatchHandler @ 02a52148 */
    if ((int)param_5 <= (int)(uVar2 - param_2)) {
      if (param_3 == 0) goto LAB_02a51e18;
      uVar3 = *(uint *)(param_3 + 0x18);
      if ((int)param_5 <= (int)(uVar3 - param_4)) {
        if ((int)param_5 < 1) {
          return true;
        }
        uVar8 = (ulong)param_5;
        uVar1 = 0;
        if (param_2 <= uVar2) {
          uVar1 = uVar2 - param_2;
        }
        uVar6 = (ulong)uVar1;
        uVar2 = 0;
        if (param_4 <= uVar3) {
          uVar2 = uVar3 - param_4;
        }
        uVar7 = (ulong)uVar2;
        do {
                    /* try { // try from 02a51dc4 to 02b51e4f has its CatchHandler @ 02a5150c */
          uVar8 = uVar8 - 1;
          if ((uVar6 == 0) || (uVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          cVar4 = *(char *)(param_1 + (int)param_2 + 0x20);
          cVar5 = *(char *)(param_3 + (int)param_4 + 0x20);
          if (uVar8 == 0) {
            return cVar4 == cVar5;
          }
          param_2 = param_2 + 1;
          param_4 = param_4 + 1;
          uVar7 = uVar7 - 1;
          uVar6 = uVar6 - 1;
        } while (cVar4 == cVar5);
        return cVar4 == cVar5;
      }
    }
    return false;
  }
LAB_02a51e18:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

