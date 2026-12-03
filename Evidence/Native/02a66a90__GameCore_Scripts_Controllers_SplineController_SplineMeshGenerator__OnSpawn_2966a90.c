/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineMeshGenerator$$OnSpawn
void _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__OnSpawn (_GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineMeshGenerator$$OnSpawn
   void _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__OnSpawn
   (_GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__OnSpawn_2966a90
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646db94 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646db94 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a66ac8 to 02b66acf has its CatchHandler @ 02a66b6c */
                    /* try { // try from 02a66af0 to 02b66af7 has its CatchHandler @ 02a66b68 */
  if ((((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
       (lVar5 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar5 == 0)) ||
      (lVar5 = *(long *)(lVar5 + 0x40), lVar5 == 0)) ||
     ((lVar5 = *(long *)(lVar5 + 0x28), lVar5 == 0 ||
      (plVar3 = *(long **)(param_1 + 0x28), plVar3 == (long *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *(long *)(lVar5 + 0x28);
  if ((bRam0000000006470053 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,lVar5,0);
    bRam0000000006470053 = 1;
  }
  plVar6 = plVar3 + 5;
  lVar7 = *plVar6;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar5,lVar7,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar7 = *plVar6;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
  if ((uVar4 & 1) != 0) {
    if (*plVar6 == 0) goto LAB_02ea5ce0;
    Dreamteck_Splines_SplineComputer__Unsubscribe_2d921ec(*plVar6,plVar3,0);
  }
  *plVar6 = lVar5;
  thunk_FUN_028d9024(plVar6,lVar5);
  lVar5 = *plVar6;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
  if ((uVar4 & 1) != 0) {
    if (*plVar6 == 0) {
LAB_02ea5ce0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    Dreamteck_Splines_SplineComputer__Subscribe_2d920c0(*plVar6,plVar3,0);
    (**(code **)(*plVar3 + 0x218))(plVar3,*(undefined8 *)(*plVar3 + 0x220));
  }
                    /* WARNING: Could not recover jumptable at 0x02ea5ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x278))(plVar3,*(undefined8 *)(*plVar3 + 0x280));
  return;
}

