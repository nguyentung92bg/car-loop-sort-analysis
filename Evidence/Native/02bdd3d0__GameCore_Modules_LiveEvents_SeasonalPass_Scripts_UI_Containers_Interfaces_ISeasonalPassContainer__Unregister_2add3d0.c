/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$Unregister
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__Unregister (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$Unregister
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__Unregister
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__Unregister_2add3d0
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  long *plVar12;
  
  puVar4 = PTR_DAT_06070fe0;
                    /* try { // try from 02bdd3d8 to 02cdd43f has its CatchHandler @ 02bdd3d8
                       catch() { ... } // from try @ 02bdd3d8 with catch @ 02bdd3d8
                       catch() { ... } // from try @ 02bdd518 with catch @ 02bdd3d8
                       catch() { ... } // from try @ 02bdd5c8 with catch @ 02bdd3d8
                       catch() { ... } // from try @ 02bdd61c with catch @ 02bdd3d8
                       catch() { ... } // from try @ 02bdd700 with catch @ 02bdd3d8 */
  if ((bRam000000000646e825 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a48);
    FUN_028c25b8(PTR_DAT_0607d0e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e825 = 1;
  }
  puVar5 = PTR_DAT_06072a48;
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
                    /* try { // try from 02bdd440 to 02cdd447 has its CatchHandler @ 02bdd5e4 */
  uVar11 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0xd8);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02bdd44c to 02cdd457 has its CatchHandler @ 02bdd5e0 */
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    /* try { // try from 02bdd464 to 02cdd46f has its CatchHandler @ 02bdd5dc */
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607d0e8) {
                    /* try { // try from 02bdd4a4 to 02cdd4ab has its CatchHandler @ 02bdd5d4 */
        lVar6 = lVar6 + (long)(*piVar10 + 0x12) * 0x10 + 0x138;
        goto LAB_02bdd4ac;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  lVar6 = FUN_028afe54(param_1,*(long *)PTR_DAT_0607d0e8,0x12);
                    /* try { // try from 02bdd498 to 02cdd4a3 has its CatchHandler @ 02bdd5d8 */
LAB_02bdd4ac:
                    /* try { // try from 02bdd4b0 to 02cdd4bb has its CatchHandler @ 02bdd5d0 */
  System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)(lVar6 + 8),0);
  lVar6 = System_Delegate__Remove_4ef969c(uVar11,uVar7,0);
                    /* try { // try from 02bdd4d0 to 02cdd4d7 has its CatchHandler @ 02bdd5cc */
  if (lVar6 == 0) {
                    /* try { // try from 02bdd518 to 02cdd5c3 has its CatchHandler @ 02bdd3d8 */
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xd8);
    *plVar12 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
                    /* try { // try from 02bdd4e8 to 02cdd4f3 has its CatchHandler @ 02bdd5c8 */
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xd8);
    *plVar12 = lVar8;
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

