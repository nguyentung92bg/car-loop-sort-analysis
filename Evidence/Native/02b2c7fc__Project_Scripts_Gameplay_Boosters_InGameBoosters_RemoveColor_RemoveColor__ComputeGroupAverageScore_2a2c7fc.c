/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$ComputeGroupAverageScore
float _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__ComputeGroupAverageScore (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, System_Collections_Generic_HashSet_Vehicle__o* vehicles, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$ComputeGroupAverageScore
   float 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__ComputeGroupAverageScore
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   System_Collections_Generic_HashSet_Vehicle__o* vehicles, const MethodInfo* method); */

float _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__ComputeGroupAverageScore_2a2c7fc
                (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646e266 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a170);
    FUN_028c25b8(PTR_DAT_0607a178);
    FUN_028c25b8(PTR_DAT_0607a180);
                    /* try { // try from 02b2c848 to 02c2c8cf has its CatchHandler @ 02b2c9ac */
    FUN_028c25b8(PTR_DAT_0607a188);
    bRam000000000646e266 = 1;
  }
  puVar2 = PTR_DAT_0607a178;
  puVar1 = PTR_DAT_0607a170;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (param_2 != 0) {
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_48,param_2,*(undefined8 *)PTR_DAT_0607a188);
    iVar5 = 0;
    iVar6 = 0;
    while (uVar4 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                             (&uStack_48,*(undefined8 *)puVar2), (uVar4 & 1) != 0) {
      iVar3 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetCarRemoveColorScore_2a2c95c
                        (uVar4,uStack_38);
      iVar6 = iVar3 + iVar6;
      iVar5 = iVar5 + 1;
    }
    System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
              (&uStack_48,*(undefined8 *)puVar1);
    if (iVar5 < 1) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = (float)iVar6 / (float)iVar5;
    }
    return fVar7;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b2c8f0 to 02c2c927 has its CatchHandler @ 02b2c9b0 */
  FUN_028c284c();
}

