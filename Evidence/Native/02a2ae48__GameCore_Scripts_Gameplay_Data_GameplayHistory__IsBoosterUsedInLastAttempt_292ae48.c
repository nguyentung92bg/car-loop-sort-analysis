/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$IsBoosterUsedInLastAttempt
bool _GameCore_Scripts_Gameplay_Data_GameplayHistory__IsBoosterUsedInLastAttempt (int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$IsBoosterUsedInLastAttempt
   bool _GameCore_Scripts_Gameplay_Data_GameplayHistory__IsBoosterUsedInLastAttempt (int32_t type,
   const MethodInfo* method); */

uint _GameCore_Scripts_Gameplay_Data_GameplayHistory__IsBoosterUsedInLastAttempt_292ae48
               (undefined4 param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06071148;
                    /* try { // try from 02a2ae54 to 02b2ae5f has its CatchHandler @ 02a2ad54 */
                    /* try { // try from 02a2ae60 to 02b2ae67 has its CatchHandler @ 02a2aef4 */
  if ((bRam000000000646d963 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073b30);
                    /* try { // try from 02a2ae78 to 02b2ae8f has its CatchHandler @ 02a2aeec */
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
                    /* try { // try from 02a2ae90 to 02b2aea3 has its CatchHandler @ 02a2af2c */
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d963 = 1;
  }
                    /* try { // try from 02a2aea4 to 02b2aeaf has its CatchHandler @ 02a2ad54 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a2aeb0 to 02b2aeb7 has its CatchHandler @ 02a2aee8 */
  lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar3 != 0) {
    if (0 < *(int *)(lVar3 + 0x18)) {
                    /* try { // try from 02a2aec8 to 02b2aedf has its CatchHandler @ 02a2aee4 */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
                    /* try { // try from 02a2aee0 to 02b2af47 has its CatchHandler @ 02a2ad54 */
                    /* catch() { ... } // from try @ 02a2aec8 with catch @ 02a2aee4 */
                    /* catch() { ... } // from try @ 02a2aeb0 with catch @ 02a2aee8 */
                    /* catch() { ... } // from try @ 02a2ae78 with catch @ 02a2aeec */
                    /* catch() { ... } // from try @ 02a2ae60 with catch @ 02a2aef4 */
      if ((lVar3 == 0) ||
         (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar3,*(int *)(lVar3 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038),
         lVar3 == 0)) goto LAB_02a2af34;
      lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt_292a774();
      if ((lVar3 != 0) && (*(long *)(lVar3 + 0x30) != 0)) {
        uVar2 = System_Collections_Generic_Dictionary_Int32Enum__int___FindEntry_46f1264
                          (*(long *)(lVar3 + 0x30),param_1,
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)PTR_DAT_06073b30 + 0x20) + 0xc0) + 0x110))
        ;
        return ~uVar2 >> 0x1f;
      }
    }
                    /* catch() { ... } // from try @ 02a2adc4 with catch @ 02a2af2c
                       catch() { ... } // from try @ 02a2ae90 with catch @ 02a2af2c */
    return 0;
  }
LAB_02a2af34:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

