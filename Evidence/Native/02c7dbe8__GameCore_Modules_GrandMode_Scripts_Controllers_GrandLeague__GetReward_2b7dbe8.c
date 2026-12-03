/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetReward (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, System_Nullable_int__o rankIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetReward
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, System_Nullable_int__o
   rankIndex, const MethodInfo* method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetReward_2b7dbe8
          (undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_40;
  ulong uStack_38;
  
                    /* try { // try from 02c7dc0c to 02d7dc17 has its CatchHandler @ 02c7dda4 */
  uStack_38 = param_2;
  if ((bRam000000000646edf3 & 1) == 0) {
                    /* try { // try from 02c7dc18 to 02d7dcd3 has its CatchHandler @ 02c7d8b8 */
    FUN_028c25b8(PTR_DAT_060745c0);
    FUN_028c25b8(PTR_DAT_0607b420);
    FUN_028c25b8(PTR_DAT_06080288);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_060745e8);
    FUN_028c25b8(PTR_DAT_06080290);
    FUN_028c25b8(PTR_DAT_06080298);
    bRam000000000646edf3 = 1;
  }
  if ((param_2 & 0xff) == 0) {
    lVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8(param_1);
    puVar1 = PTR_DAT_06080298;
    lVar6 = *(long *)PTR_DAT_06080298;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
      lVar6 = *(long *)puVar1;
    }
    lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar8 == 0) {
                    /* try { // try from 02c7dcd4 to 02d7dcdf has its CatchHandler @ 02c7dd94 */
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c(lVar6);
        lVar6 = *(long *)puVar1;
      }
      uVar9 = **(undefined8 **)(lVar6 + 0xb8);
                    /* try { // try from 02c7dcf4 to 02d7dcfb has its CatchHandler @ 02c7dd48 */
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060745e8);
                    /* try { // try from 02c7dd0c to 02d7dd17 has its CatchHandler @ 02c7dd44 */
      System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_06080290,0);
                    /* try { // try from 02c7dd1c to 02d7dd1f has its CatchHandler @ 02c7dda8 */
                    /* try { // try from 02c7dd20 to 02d7dd23 has its CatchHandler @ 02c7dd8c */
                    /* try { // try from 02c7dd24 to 02d7dd27 has its CatchHandler @ 02c7dd88 */
      plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
      *plVar4 = lVar8;
                    /* try { // try from 02c7dd28 to 02d7dd2b has its CatchHandler @ 02c7dd80 */
      thunk_FUN_028d9024(plVar4,lVar8);
    }
                    /* try { // try from 02c7dd2c to 02d7dd2f has its CatchHandler @ 02c7dd74 */
    if (lVar3 == 0) goto LAB_02c7de38;
                    /* try { // try from 02c7dd30 to 02d7dd33 has its CatchHandler @ 02c7dd70 */
                    /* try { // try from 02c7dd34 to 02d7dd37 has its CatchHandler @ 02c7dd90 */
                    /* try { // try from 02c7dd38 to 02d7dd3b has its CatchHandler @ 02c7dd68 */
                    /* try { // try from 02c7dd3c to 02d7dd3f has its CatchHandler @ 02c7dd60 */
                    /* try { // try from 02c7dd40 to 02d7dd43 has its CatchHandler @ 02c7dd58 */
                    /* catch() { ... } // from try @ 02c7dd0c with catch @ 02c7dd44
                       try { // try from 02c7dd44 to 02d7ddc3 has its CatchHandler @ 02c7d8b8 */
    uVar2 = System_Collections_Generic_List_object___FindIndex_35b4048
                      (lVar3,lVar8,*(undefined8 *)PTR_DAT_060745c0);
                    /* catch() { ... } // from try @ 02c7dcf4 with catch @ 02c7dd48 */
                    /* catch() { ... } // from try @ 02c7db38 with catch @ 02c7dd4c */
                    /* catch() { ... } // from try @ 02c7db40 with catch @ 02c7dd50 */
                    /* catch() { ... } // from try @ 02c7db14 with catch @ 02c7dd54 */
                    /* catch() { ... } // from try @ 02c7dd40 with catch @ 02c7dd58 */
                    /* catch() { ... } // from try @ 02c7dafc with catch @ 02c7dd5c */
    System_Nullable_int____ctor_37d569c(&uStack_38,uVar2,*(undefined8 *)PTR_DAT_0606d978);
                    /* catch() { ... } // from try @ 02c7dd3c with catch @ 02c7dd60 */
    param_2 = uStack_38;
  }
                    /* catch() { ... } // from try @ 02c7daec with catch @ 02c7dd64 */
                    /* catch() { ... } // from try @ 02c7dd38 with catch @ 02c7dd68 */
  uVar7 = (uint)(param_2 >> 0x20);
                    /* catch() { ... } // from try @ 02c7dacc with catch @ 02c7dd6c */
                    /* catch() { ... } // from try @ 02c7dd30 with catch @ 02c7dd70 */
                    /* catch() { ... } // from try @ 02c7dd2c with catch @ 02c7dd74 */
                    /* catch() { ... } // from try @ 02c7da78 with catch @ 02c7dd78 */
  if (((uint)((param_2 & 0xff) != 0) & ~uVar7 >> 0x1f) != 0) {
                    /* catch() { ... } // from try @ 02c7d9a4 with catch @ 02c7dd7c */
                    /* catch() { ... } // from try @ 02c7dd28 with catch @ 02c7dd80 */
    lVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
                    /* catch() { ... } // from try @ 02c7d994 with catch @ 02c7dd84 */
    if (lVar3 == 0) {
                    /* try { // try from 02c7ddc4 to 02d7dddb has its CatchHandler @ 02c7deb8 */
      iVar5 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 02c7dd24 with catch @ 02c7dd88 */
                    /* catch() { ... } // from try @ 02c7dd20 with catch @ 02c7dd8c */
      iVar5 = 0;
      if (*(long *)(lVar3 + 0x18) != 0) {
                    /* catch() { ... } // from try @ 02c7dadc with catch @ 02c7dd90
                       catch() { ... } // from try @ 02c7dd34 with catch @ 02c7dd90 */
        lVar3 = *(long *)(*(long *)(lVar3 + 0x18) + 0x18);
                    /* catch() { ... } // from try @ 02c7db60 with catch @ 02c7dd94
                       catch() { ... } // from try @ 02c7dcd4 with catch @ 02c7dd94 */
        iVar5 = 0;
        if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 02c7d97c with catch @ 02c7dd98 */
                    /* catch() { ... } // from try @ 02c7da90 with catch @ 02c7dd9c */
                    /* catch() { ... } // from try @ 02c7da4c with catch @ 02c7dda0 */
                    /* catch() { ... } // from try @ 02c7d9d8 with catch @ 02c7dda4
                       catch() { ... } // from try @ 02c7dc0c with catch @ 02c7dda4 */
                    /* catch() { ... } // from try @ 02c7d968 with catch @ 02c7dda8
                       catch() { ... } // from try @ 02c7dd1c with catch @ 02c7dda8 */
          uStack_40 = 0;
                    /* catch() { ... } // from try @ 02c7d948 with catch @ 02c7ddac */
          System_Nullable_int____ctor_37d569c
                    (&uStack_40,*(undefined4 *)(lVar3 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
          iVar5 = (int)((ulong)uStack_40 >> 0x20);
        }
      }
    }
    if (((param_2 & 0xff) != 0) && ((int)uVar7 < iVar5)) {
                    /* try { // try from 02c7dddc to 02d7dea7 has its CatchHandler @ 02c7d8b8 */
      lVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1)
      ;
      if ((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) {
        lVar3 = *(long *)(*(long *)(lVar3 + 0x18) + 0x18);
        uVar2 = System_Nullable_int___get_Value_37d56b4(&uStack_38,*(undefined8 *)PTR_DAT_0606e3c0);
        if (lVar3 != 0) {
          uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar3,uVar2,*(undefined8 *)PTR_DAT_06080288);
          return uVar9;
        }
      }
LAB_02c7de38:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

