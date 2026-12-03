/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$AddToPlayedUniqueLevelIDs
void _GameCore_Scripts_Levels_LevelSystem__AddToPlayedUniqueLevelIDs (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_String_o* levelID, bool save, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$AddToPlayedUniqueLevelIDs
   void _GameCore_Scripts_Levels_LevelSystem__AddToPlayedUniqueLevelIDs
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_String_o* levelID, bool save, const
   MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__AddToPlayedUniqueLevelIDs_2915ccc
               (undefined8 param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  if ((bRam000000000646d8b5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_06072908);
    bRam000000000646d8b5 = 1;
  }
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if ((uVar2 & 1) != 0) {
    return;
  }
  lVar3 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
  if (lVar3 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15cb0 with catch @ 02a15d5c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15c98 with catch @ 02a15d60
                        */
    uVar2 = System_Collections_Generic_List_object___Contains_35b3b80
                      (lVar3,param_2,*(undefined8 *)PTR_DAT_06073170);
    if ((uVar2 & 1) != 0) {
      return;
    }
                    /* try { // try from 02a15d68 to 02b15d6f has its CatchHandler @ 02a15d78 */
    lVar3 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
                    /* try { // try from 02a15d70 to 02b15d7b has its CatchHandler @ 02a15c54 */
    if (lVar3 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15d68 with catch @ 02a15d78
                        */
      lVar6 = *(long *)(lVar3 + 0x10);
      lVar8 = *(long *)PTR_DAT_0606def8;
      *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar3 + 0x18);
                    /* try { // try from 02a15d98 to 02b15d9b has its CatchHandler @ 02a15e4c */
                    /* try { // try from 02a15da0 to 02b15daf has its CatchHandler @ 02a15e34 */
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar3 + 0x18) = uVar1 + 1;
          puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
          *puVar7 = param_2;
                    /* try { // try from 02a15db8 to 02b15dbf has its CatchHandler @ 02a15e30 */
          thunk_FUN_028d9024(puVar7,param_2);
        }
        else {
                    /* try { // try from 02a15dd4 to 02b15dd7 has its CatchHandler @ 02a15e4c */
                    /* try { // try from 02a15ddc to 02b15ddf has its CatchHandler @ 02a15e18 */
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar3,param_2,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70)
                    );
        }
                    /* try { // try from 02a15de8 to 02b15def has its CatchHandler @ 02a15e14 */
        if ((param_3 & 1) == 0) {
          return;
        }
        uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ee8);
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15de8 with catch @ 02a15e14
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15ddc with catch @ 02a15e18
                        */
        uVar4 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar4,0);
                    /* try { // try from 02a15e20 to 02b15e27 has its CatchHandler @ 02a15e2c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15e20 with catch @ 02a15e2c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15db8 with catch @ 02a15e30
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15da0 with catch @ 02a15e34
                        */
        if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
                    /* try { // try from 02a15e3c to 02b15e43 has its CatchHandler @ 02a15e48 */
          FUN_028c272c(*(long *)PTR_DAT_06071070);
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15e3c with catch @ 02a15e48
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15d98 with catch @ 02a15e4c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15dd4 with catch @ 02a15e4c
                        */
        uVar5 = *(undefined8 *)PTR_DAT_06072908;
        if (pcRam0000000006480490 == (code *)0x0) {
          pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar4,0);
        }
        uVar2 = (*pcRam0000000006480490)(uVar5,uVar4);
        if ((uVar2 & 1) != 0) {
          return;
        }
        thunk_FUN_0284d920(PTR_DAT_060dff38);
        uVar4 = thunk_FUN_0287a350();
        uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff40);
        UnityEngine_PlayerPrefsException___ctor_586262c(uVar4,uVar5);
        uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar4,uVar5);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a15e64 to 02b15ebf has its CatchHandler @ 02a15e64
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15e64 with catch @ 02a15e64
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15f54 with catch @ 02a15e64
                        */
  FUN_028c284c();
}

