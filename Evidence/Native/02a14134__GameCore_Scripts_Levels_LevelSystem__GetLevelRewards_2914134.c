/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetLevelRewards
System_ValueTuple_int__int__o _GameCore_Scripts_Levels_LevelSystem__GetLevelRewards (_GameCore_Scripts_Levels_LevelSystem_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetLevelRewards
   System_ValueTuple_int__int__o _GameCore_Scripts_Levels_LevelSystem__GetLevelRewards
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, int32_t rank, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Levels_LevelSystem__GetLevelRewards_2914134(undefined8 param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
                    /* try { // try from 02a14150 to 02b1415f has its CatchHandler @ 02a14184 */
  if ((bRam000000000646d88f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073040);
                    /* try { // try from 02a14160 to 02b1419b has its CatchHandler @ 02a140c0 */
    bRam000000000646d88f = 1;
  }
  if (param_2 == 3) {
    uVar3 = 1;
    uVar4 = *(undefined8 *)PTR_DAT_06073040;
    uVar2 = 0;
  }
  else {
    if (param_2 == 2) {
      lVar1 = _GameCore_Scripts_Levels_LevelSystem__get_RemoteParameters_291422c(param_1);
      if (lVar1 == 0) goto LAB_02a14228;
      uVar2 = *(undefined4 *)(lVar1 + 0x18);
      uVar3 = 5;
    }
    else if (param_2 == 1) {
                    /* catch() { ... } // from try @ 02a14150 with catch @ 02a14184 */
      lVar1 = _GameCore_Scripts_Levels_LevelSystem__get_RemoteParameters_291422c(param_1);
      if (lVar1 == 0) {
LAB_02a14228:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar2 = *(undefined4 *)(lVar1 + 0x14);
      uVar3 = 3;
    }
    else {
      lVar1 = _GameCore_Scripts_Levels_LevelSystem__get_RemoteParameters_291422c(param_1);
      if (lVar1 == 0) goto LAB_02a14228;
      uVar2 = *(undefined4 *)(lVar1 + 0x10);
      uVar3 = 1;
    }
    uVar4 = *(undefined8 *)PTR_DAT_06073040;
  }
  uStack_28 = 0;
  System_ValueTuple_int__int____ctor_3e0091c(&uStack_28,uVar2,uVar3,uVar4);
  return uStack_28;
}

