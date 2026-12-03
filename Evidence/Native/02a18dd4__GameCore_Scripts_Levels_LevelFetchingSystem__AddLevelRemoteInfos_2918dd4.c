/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$AddLevelRemoteInfos
void _GameCore_Scripts_Levels_LevelFetchingSystem__AddLevelRemoteInfos (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, System_Collections_Generic_List_RemoteLevelInfo__o* levelInfos, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$AddLevelRemoteInfos
   void _GameCore_Scripts_Levels_LevelFetchingSystem__AddLevelRemoteInfos
   (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this,
   System_Collections_Generic_List_RemoteLevelInfo__o* levelInfos, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelFetchingSystem__AddLevelRemoteInfos_2918dd4
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646d8c9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073290);
    FUN_028c25b8(PTR_DAT_06073298);
    FUN_028c25b8(PTR_DAT_060732a0);
    FUN_028c25b8(PTR_DAT_060732a8);
    FUN_028c25b8(PTR_DAT_060732b0);
    FUN_028c25b8(PTR_DAT_060732b8);
    bRam000000000646d8c9 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if ((param_2 != 0) && (0 < *(int *)(param_2 + 0x18))) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,param_2,*(undefined8 *)PTR_DAT_060732b0);
    puVar2 = PTR_DAT_060732a0;
    puVar1 = PTR_DAT_06073290;
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_CollectionExtensions__TryAdd_int__object__3100790
                (*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(lStack_28 + 0x10),lStack_28,
                 *(undefined8 *)puVar1);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)PTR_DAT_06073298);
  }
  return;
}

