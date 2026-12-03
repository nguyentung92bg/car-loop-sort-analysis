/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$FormatCapacity
System_String_o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__FormatCapacity (_Project_Scripts_Gameplay_Controllers_GameplayController_o* gameplay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$FormatCapacity
   System_String_o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__FormatCapacity
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* gameplay, const MethodInfo* method);
    */

undefined8
_Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__FormatCapacity_2b63228
          (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ec9e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607b830);
                    /* try { // try from 02c63274 to 02d6327b has its CatchHandler @ 02c63804 */
    FUN_028c25b8(PTR_DAT_0607fb40);
    bRam000000000646ec9e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_1,0,0);
  puVar1 = PTR_DAT_0606e950;
  if ((uVar2 & 1) == 0) {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_24 = *(undefined4 *)(param_1 + 0x84);
                    /* try { // try from 02c632c8 to 02d632cf has its CatchHandler @ 02c637f8 */
    uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
    uStack_28 = *(undefined4 *)(param_1 + 0x80);
                    /* try { // try from 02c632e4 to 02d632eb has its CatchHandler @ 02c637f0 */
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_28);
                    /* try { // try from 02c63308 to 02d6330b has its CatchHandler @ 02c63818 */
    uVar3 = System_String__Format_4d385c0(*(undefined8 *)PTR_DAT_0607b830,uVar3,uVar4,0);
  }
  else {
                    /* try { // try from 02c632ac to 02d632af has its CatchHandler @ 02c637d4 */
    uVar3 = *(undefined8 *)PTR_DAT_0607fb40;
  }
                    /* try { // try from 02c6331c to 02d63333 has its CatchHandler @ 02c637e8 */
  return uVar3;
}

