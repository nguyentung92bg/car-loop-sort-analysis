/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$OnEnable
void _Project_Scripts_Gameplay_Controllers_UIController__OnEnable (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$OnEnable
   void _Project_Scripts_Gameplay_Controllers_UIController__OnEnable
   (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_UIController__OnEnable_2a1d9d4(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  
  puVar5 = PTR_DAT_060717b8;
                    /* try { // try from 02b1d9dc to 02c1da03 has its CatchHandler @ 02b1e040 */
  if ((bRam000000000646e210 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060717b8);
                    /* try { // try from 02b1da14 to 02c1da17 has its CatchHandler @ 02b1e02c */
                    /* try { // try from 02b1da18 to 02c1da27 has its CatchHandler @ 02b1e03c */
    FUN_028c25b8(PTR_DAT_06079d28);
    bRam000000000646e210 = 1;
  }
  puVar6 = PTR_DAT_06079d28;
  puVar4 = PTR_DAT_0606e0d8;
                    /* try { // try from 02b1da34 to 02c1da3f has its CatchHandler @ 02b1e038 */
  _GameCore_Scripts_SceneControllers_SceneUIController__OnEnable_29096e8(param_1,0);
  (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
  lVar7 = *(long *)puVar5;
                    /* try { // try from 02b1da54 to 02c1da5f has its CatchHandler @ 02b1e034 */
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x50);
                    /* try { // try from 02b1da70 to 02c1da73 has its CatchHandler @ 02b1df60 */
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02b1da74 to 02c1da83 has its CatchHandler @ 02b1df64 */
                    /* try { // try from 02b1da84 to 02c1db8b has its CatchHandler @ 02b1d79c */
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
  plVar9 = (long *)System_Delegate__Combine_4ef94a4(uVar11,uVar8,0);
  if (plVar9 != (long *)0x0) {
    lVar7 = *(long *)puVar4;
    if (*plVar9 == lVar7) {
      plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x50);
      *plVar10 = (long)plVar9;
      if (*plVar9 == lVar7) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar9);
  }
  plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x50);
  *plVar10 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

