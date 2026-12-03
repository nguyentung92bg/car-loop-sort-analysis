/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_PlayedUniqueLevelIDs
System_Collections_Generic_List_string__o* _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_PlayedUniqueLevelIDs
   System_Collections_Generic_List_string__o*
   _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  
  if ((bRam000000000646d894 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fd8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606dee0);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_06072908);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646d894 = 1;
  }
  plVar4 = (long *)(param_1 + 0x40);
  lVar1 = *plVar4;
  if (lVar1 == 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                      (*(undefined8 *)PTR_DAT_06072908,*(undefined8 *)PTR_DAT_0606e300,0);
    uVar3 = System_String__IsNullOrEmpty_4d38190(uVar2,0);
    if ((uVar3 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02a12ee0 to 02b12ee7 has its CatchHandler @ 02a12eec */
                    /* try { // try from 02a12ee8 to 02b12f07 has its CatchHandler @ 02a12d20 */
                    /* catch() { ... } // from try @ 02a12eb4 with catch @ 02a12eec
                       catch() { ... } // from try @ 02a12ee0 with catch @ 02a12eec */
      lVar1 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar2,*(undefined8 *)PTR_DAT_06072fd8);
    }
    else {
      lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ded8);
                    /* try { // try from 02a12eb4 to 02b12ebb has its CatchHandler @ 02a12eec */
                    /* try { // try from 02a12ebc to 02b12edf has its CatchHandler @ 02a12d20 */
      System_Collections_Generic_List_object____ctor_35b2fbc(lVar1,*(undefined8 *)PTR_DAT_0606dee0);
    }
    *plVar4 = lVar1;
    thunk_FUN_028d9024(plVar4,lVar1);
    lVar1 = *plVar4;
  }
                    /* try { // try from 02a12f08 to 02b12fcf has its CatchHandler @ 02a12f08
                       catch() { ... } // from try @ 02a12f08 with catch @ 02a12f08
                       catch() { ... } // from try @ 02a13014 with catch @ 02a12f08
                       catch() { ... } // from try @ 02a1306c with catch @ 02a12f08
                       catch() { ... } // from try @ 02a130bc with catch @ 02a12f08 */
  return lVar1;
}

