/* IL2CPP: _Project.Scripts.Backend.Models.TeamScore$$Encode
int64_t _Project_Scripts_Backend_Models_TeamScore__Encode (int32_t totalLevel, int64_t totalTiebreak, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamScore$$Encode
   int64_t _Project_Scripts_Backend_Models_TeamScore__Encode (int32_t totalLevel, int64_t
   totalTiebreak, const MethodInfo* method); */

long _Project_Scripts_Backend_Models_TeamScore__Encode_2ce49bc(int param_1,ulong param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0606f378;
  if ((bRam000000000646f9da & 1) == 0) {
                    /* try { // try from 02de49ec to 02ee4a03 has its CatchHandler @ 02de4f28 */
    FUN_028c25b8(PTR_DAT_0606f378);
    bRam000000000646f9da = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e47b == '\0') {
    FUN_028c25b8(PTR_DAT_0607afd8);
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646e47b = '\x01';
  }
  if (0x98967e < (long)param_2) {
    param_2 = 9999999;
  }
                    /* try { // try from 02de4a5c to 02ee4a63 has its CatchHandler @ 02de4f44 */
  return (param_2 & ((long)param_2 >> 0x3f ^ 0xffffffffffffffffU)) + (long)param_1 * 10000000;
}

