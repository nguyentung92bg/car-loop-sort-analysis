/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$SaveUniqueLevelCollection
void _GameCore_Scripts_Levels_LevelsCollection__SaveUniqueLevelCollection (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$SaveUniqueLevelCollection
   void _GameCore_Scripts_Levels_LevelsCollection__SaveUniqueLevelCollection
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelsCollection__SaveUniqueLevelCollection_291a690(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam000000000646d8db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_06073110);
    bRam000000000646d8db = 1;
  }
  lVar4 = *(long *)(param_1 + 0x18);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((*(long *)(lVar4 + 0x18) == 0) || (*(int *)(*(long *)(lVar4 + 0x18) + 0x18) < 1)) {
                    /* try { // try from 02a1a768 to 02b1a7e7 has its CatchHandler @ 02a1a52c */
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar1 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar4,0);
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06071070);
  }
  uVar2 = *(undefined8 *)PTR_DAT_06073110;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar1,0);
  }
  uVar3 = (*pcRam0000000006480490)(uVar2,uVar1);
  if ((uVar3 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar1 = thunk_FUN_0287a350();
  uVar2 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar1,uVar2);
  uVar2 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar1,uVar2);
}

