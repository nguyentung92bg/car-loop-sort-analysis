/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$SelectUnitIDToRemove
_Project_Scripts_Gameplay_Items_Car_VehicleID_o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__SelectUnitIDToRemove (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, System_Collections_Generic_Dictionary_VehicleID__HashSet_Vehicle___o* targetGroups, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$SelectUnitIDToRemove
   _Project_Scripts_Gameplay_Items_Car_VehicleID_o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__SelectUnitIDToRemove
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   System_Collections_Generic_Dictionary_VehicleID__HashSet_Vehicle___o* targetGroups, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__SelectUnitIDToRemove_2a2c67c
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646e265 & 1) == 0) {
                    /* try { // try from 02b2c6a4 to 02c2c6cb has its CatchHandler @ 02b2c9ac */
    FUN_028c25b8(PTR_DAT_0607a140);
    FUN_028c25b8(PTR_DAT_0607a148);
    FUN_028c25b8(PTR_DAT_0607a150);
    FUN_028c25b8(PTR_DAT_0607a158);
    FUN_028c25b8(PTR_DAT_0607a160);
                    /* try { // try from 02b2c6e4 to 02c2c703 has its CatchHandler @ 02b2c99c */
    FUN_028c25b8(PTR_DAT_0607a168);
    bRam000000000646e265 = 1;
  }
  puVar2 = PTR_DAT_0607a150;
  puVar1 = PTR_DAT_0607a148;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (param_2 != 0) {
                    /* try { // try from 02b2c710 to 02c2c717 has its CatchHandler @ 02b2c994 */
    System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
              (&uStack_70,param_2,*(undefined8 *)PTR_DAT_0607a140);
                    /* try { // try from 02b2c72c to 02c2c72f has its CatchHandler @ 02b2c998 */
                    /* try { // try from 02b2c730 to 02c2c747 has its CatchHandler @ 02b2c9a4 */
    uVar5 = 0;
    fVar7 = -INFINITY;
    while (uVar4 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                             (&uStack_70,*(undefined8 *)puVar2), uVar3 = uStack_60, (uVar4 & 1) != 0
          ) {
                    /* try { // try from 02b2c74c to 02c2c757 has its CatchHandler @ 02b2c9a0 */
      fVar6 = (float)_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__ComputeGroupAverageScore_2a2c7fc
                               (param_1,uStack_58);
      if (fVar7 < fVar6) {
        uVar5 = uVar3;
        fVar7 = fVar6;
      }
    }
                    /* try { // try from 02b2c76c to 02c2c837 has its CatchHandler @ 02b2c9a8 */
    System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
              (&uStack_70,*(undefined8 *)puVar1);
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

