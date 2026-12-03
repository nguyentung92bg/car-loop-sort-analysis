/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$SetChannelAutoCountAndRefresh
void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__SetChannelAutoCountAndRefresh (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, Dreamteck_Splines_SplineMesh_o* sm, bool openAutoCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$SetChannelAutoCountAndRefresh
   void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__SetChannelAutoCountAndRefresh
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this,
   Dreamteck_Splines_SplineMesh_o* sm, bool openAutoCount, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__SetChannelAutoCountAndRefresh_296832c
               (undefined8 param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a6834c to 02b6834f has its CatchHandler @ 02a683b4 */
  if ((bRam000000000646db9c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02a68364 to 02b68367 has its CatchHandler @ 02a683a0 */
    bRam000000000646db9c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a68378 to 02b6837b has its CatchHandler @ 02a6839c */
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
  if ((uVar4 & 1) != 0) {
    if (param_2 == 0) {
LAB_02a68438:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02a68394 to 02b68397 has its CatchHandler @ 02a683b0 */
                    /* try { // try from 02a68398 to 02b6839b has its CatchHandler @ 02a683ac */
    iVar2 = Dreamteck_Splines_SplineMesh__GetChannelCount_2d98e98(param_2,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68378 with catch @ 02a6839c
                       try { // try from 02a6839c to 02b683c7 has its CatchHandler @ 02a6826c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68364 with catch @ 02a683a0
                        */
    if (0 < iVar2) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68328 with catch @ 02a683a4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a682fc with catch @ 02a683a8
                        */
      iVar7 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68398 with catch @ 02a683ac
                        */
      do {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a68394 with catch @ 02a683b0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a6834c with catch @ 02a683b4
                        */
        lVar5 = Dreamteck_Splines_SplineMesh__GetChannel_2d98ee0(param_2,iVar7,0);
        if (lVar5 == 0) goto LAB_02a68438;
                    /* try { // try from 02a683c8 to 02b683cb has its CatchHandler @ 02a683f8 */
                    /* try { // try from 02a683cc to 02b68417 has its CatchHandler @ 02a6826c */
        Dreamteck_Splines_SplineMesh_Channel__set_autoCount_2d9c060(lVar5,param_3 & 1,0);
        iVar3 = Dreamteck_Splines_SplineMesh_Channel__GetMeshCount_2d99754(lVar5,0);
        if (0 < iVar3) {
          iVar8 = 0;
          do {
                    /* catch() { ... } // from try @ 02a683c8 with catch @ 02a683f8 */
            lVar6 = Dreamteck_Splines_SplineMesh_Channel__GetMesh_2d9979c(lVar5,iVar8,0);
            if (lVar6 == 0) goto LAB_02a68438;
            Dreamteck_Splines_SplineMesh_Channel_MeshDefinition__Refresh_2d9d324(lVar6,0);
            iVar8 = iVar8 + 1;
          } while (iVar3 != iVar8);
        }
                    /* try { // try from 02a68418 to 02b68423 has its CatchHandler @ 02a68424 */
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar2);
    }
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a68418 with catch @ 02a68424
                        */
  return;
}

