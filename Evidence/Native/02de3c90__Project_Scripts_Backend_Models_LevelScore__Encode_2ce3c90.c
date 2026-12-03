/* IL2CPP: _Project.Scripts.Backend.Models.LevelScore$$Encode
int32_t _Project_Scripts_Backend_Models_LevelScore__Encode (int32_t level, int32_t tiebreak, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.LevelScore$$Encode
   int32_t _Project_Scripts_Backend_Models_LevelScore__Encode (int32_t level, int32_t tiebreak,
   const MethodInfo* method); */

int _Project_Scripts_Backend_Models_LevelScore__Encode_2ce3c90(int param_1,uint param_2)

{
  if (0x1869e < (int)param_2) {
    param_2 = 99999;
  }
  return (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) + param_1 * 100000;
}

