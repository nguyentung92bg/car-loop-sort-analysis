/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$<ParseRemoteLevelInfos>g__TryToParseGZip|7_0
bool _GameCore_Scripts_Levels_LevelFetchingSystem___ParseRemoteLevelInfos_g__TryToParseGZip_7_0 (System_Collections_Generic_List_RemoteLevelInfo__o** remoteLevelInfos, System_String_o* remoteDataStr, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Levels.LevelFetchingSystem$$<ParseRemoteLevelInfos>g__TryToParseGZip|7_0
   bool _GameCore_Scripts_Levels_LevelFetchingSystem___ParseRemoteLevelInfos_g__TryToParseGZip_7_0
   (System_Collections_Generic_List_RemoteLevelInfo__o** remoteLevelInfos, System_String_o*
   remoteDataStr, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Levels_LevelFetchingSystem___ParseRemoteLevelInfos_g__TryToParseGZip_7_0_2918b04
          (undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam000000000646d8cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073278);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_06070ef8);
    bRam000000000646d8cc = 1;
  }
  uVar1 = _GameCore_Scripts_Utilities_GZipConverter__Decompress_2d01298(param_2,0);
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,1);
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070ef8);
  _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector2Converter___ctor_2d07c20(lVar3,0);
  if (plVar2 != (long *)0x0) {
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
      uVar1 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar1,0);
    }
    if ((int)plVar2[3] != 0) {
      plVar2[4] = lVar3;
      thunk_FUN_028d9024(plVar2 + 4,lVar3);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar1 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                        (uVar1,plVar2,*(undefined8 *)PTR_DAT_06073278);
      *param_1 = uVar1;
      thunk_FUN_028d9024(param_1);
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

