/* IL2CPP: _Project.Scripts.Data.LevelData$$get_Capacity
int32_t _Project_Scripts_Data_LevelData__get_Capacity (_Project_Scripts_Data_LevelData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LevelData$$get_Capacity
   int32_t _Project_Scripts_Data_LevelData__get_Capacity (_Project_Scripts_Data_LevelData_o* __this,
   const MethodInfo* method); */

ulong _Project_Scripts_Data_LevelData__get_Capacity_2c9b0f0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_DAT_060710f8;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02d9b104 to 02e9b157 has its CatchHandler @ 02d9b104
                       catch() { ... } // from try @ 02d9b104 with catch @ 02d9b104
                       catch() { ... } // from try @ 02d9b190 with catch @ 02d9b104
                       catch() { ... } // from try @ 02d9b248 with catch @ 02d9b104
                       catch() { ... } // from try @ 02d9b284 with catch @ 02d9b104
                       catch() { ... } // from try @ 02d9b370 with catch @ 02d9b104 */
  if ((bRam000000000646f7bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646f7bd = 1;
  }
                    /* try { // try from 02d9b158 to 02e9b15f has its CatchHandler @ 02d9b254 */
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 02d9b188 to 02e9b18f has its CatchHandler @ 02d9b250 */
    lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02d9b190 to 02e9b237 has its CatchHandler @ 02d9b104 */
    uVar3 = _GameCore_Scripts_Levels_LevelSystem__GetLevelCapacity_29163a8(lVar4,0);
    if ((uVar3 & 0xff) != 0) {
      return uVar3 >> 0x20;
    }
  }
  return (ulong)*(uint *)(param_1 + 0x2c);
}

