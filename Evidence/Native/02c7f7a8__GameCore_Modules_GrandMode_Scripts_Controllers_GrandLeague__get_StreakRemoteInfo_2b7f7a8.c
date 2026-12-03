/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_StreakRemoteInfo
_GameCore_Modules_GrandMode_Scripts_Data_StreakRemoteInfo_o* _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_StreakRemoteInfo (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_StreakRemoteInfo
   _GameCore_Modules_GrandMode_Scripts_Data_StreakRemoteInfo_o*
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_StreakRemoteInfo
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_StreakRemoteInfo_2b7f7a8
          (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02c7f7a0 with catch @ 02c7f7ac */
                    /* try { // try from 02c7f7bc to 02d7f83f has its CatchHandler @ 02c7f7bc
                       catch() { ... } // from try @ 02c7f7bc with catch @ 02c7f7bc
                       catch() { ... } // from try @ 02c7fbac with catch @ 02c7f7bc
                       catch() { ... } // from try @ 02c7fd1c with catch @ 02c7f7bc
                       catch() { ... } // from try @ 02c7fd9c with catch @ 02c7f7bc
                       catch() { ... } // from try @ 02c7fe80 with catch @ 02c7f7bc */
  if ((bRam000000000646edfa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060802f8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06080300);
    FUN_028c25b8(PTR_DAT_06080308);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
                    /* try { // try from 02c7f840 to 02d7f92b has its CatchHandler @ 02c7fd68 */
    FUN_028c25b8(PTR_DAT_06080310);
    bRam000000000646edfa = 1;
  }
  puVar7 = (undefined8 *)(param_1 + 0x48);
  uVar8 = *puVar7;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
  puVar2 = PTR_DAT_06071038;
  if ((uVar3 & 1) != 0) {
    uVar8 = **(undefined8 **)(*(long *)PTR_DAT_06071038 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
    if ((uVar3 & 1) != 0) {
      lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar4 == 0) {
LAB_02c7f9dc:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                        (lVar4,0);
      if ((uVar3 & 1) != 0) {
        lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
        if (lVar4 == 0) goto LAB_02c7f9dc;
        uVar8 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                          (lVar4,*(undefined8 *)PTR_DAT_06080310,
                           **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                           *(undefined8 *)PTR_DAT_06073050);
        uVar3 = System_String__IsNullOrEmpty_4d38190(uVar8,0);
        if ((uVar3 & 1) == 0) {
          plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,1);
                    /* try { // try from 02c7f93c to 02d7f947 has its CatchHandler @ 02c7fd58 */
          lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080308);
          _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
                    (lVar4,*(undefined8 *)PTR_DAT_06080300);
          if (plVar5 == (long *)0x0) goto LAB_02c7f9dc;
                    /* try { // try from 02c7f95c to 02d7f967 has its CatchHandler @ 02c7fd50 */
                    /* try { // try from 02c7f968 to 02d7f973 has its CatchHandler @ 02c7fd4c */
          if ((lVar4 != 0) &&
             (lVar6 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
            uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar8,0);
          }
          if ((int)plVar5[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          plVar5[4] = lVar4;
          thunk_FUN_028d9024(plVar5 + 4,lVar4);
                    /* try { // try from 02c7f990 to 02d7f993 has its CatchHandler @ 02c7fd30 */
                    /* try { // try from 02c7f998 to 02d7f9a3 has its CatchHandler @ 02c7fd48 */
          if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                            (uVar8,plVar5,*(undefined8 *)PTR_DAT_060802f8);
                    /* try { // try from 02c7f9b8 to 02d7fa4b has its CatchHandler @ 02c7fd64 */
          *puVar7 = uVar8;
          thunk_FUN_028d9024(puVar7,uVar8);
        }
      }
    }
  }
  return *puVar7;
}

