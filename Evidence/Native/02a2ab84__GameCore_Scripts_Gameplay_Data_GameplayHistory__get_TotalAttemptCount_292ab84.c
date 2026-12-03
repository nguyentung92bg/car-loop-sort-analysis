/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_TotalAttemptCount
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_TotalAttemptCount (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_TotalAttemptCount
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_TotalAttemptCount (const MethodInfo*
   method); */

int _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_TotalAttemptCount_292ab84(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  puVar1 = PTR_DAT_06071148;
  if ((bRam000000000646d961 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073b00);
    FUN_028c25b8(PTR_DAT_06073b08);
    FUN_028c25b8(PTR_DAT_06073b10);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073b18);
    FUN_028c25b8(PTR_DAT_06073ad8);
    bRam000000000646d961 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  puVar2 = PTR_DAT_06073b08;
  puVar1 = PTR_DAT_06073b00;
  if (lVar3 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,lVar3,*(undefined8 *)PTR_DAT_06073b18);
    iVar5 = 0;
    while( true ) {
      uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_38,*(undefined8 *)puVar2);
      if ((uVar4 & 1) == 0) {
                    /* try { // try from 02a2ac6c to 02b2ac73 has its CatchHandler @ 02a2ad00 */
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)puVar1);
                    /* try { // try from 02a2ac84 to 02b2ac9b has its CatchHandler @ 02a2acf8 */
        return iVar5;
      }
                    /* try { // try from 02a2ac4c to 02b2ac5f has its CatchHandler @ 02a2ad38 */
      if (lStack_28 == 0) break;
      if (*(long *)(lStack_28 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* try { // try from 02a2ac60 to 02b2ac6b has its CatchHandler @ 02a2ab68 */
      iVar5 = *(int *)(*(long *)(lStack_28 + 0x20) + 0x18) + iVar5;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

