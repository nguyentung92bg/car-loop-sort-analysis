/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$Awake
void _Project_Scripts_LoadingScene_LoadingSceneController__Awake (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$Awake
   void _Project_Scripts_LoadingScene_LoadingSceneController__Awake
   (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method); */

void _Project_Scripts_LoadingScene_LoadingSceneController__Awake_28c3658(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  undefined8 uVar14;
  
  puVar6 = PTR_DAT_06070f20;
  if ((bRam000000000646d570 & 1) == 0) {
                    /* try { // try from 029c3684 to 02ac3687 has its CatchHandler @ 029c36b0 */
    FUN_028c25b8(PTR_DAT_06070f28);
                    /* try { // try from 029c3688 to 02ac36cb has its CatchHandler @ 029c364c */
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0606d9b0);
                    /* catch() { ... } // from try @ 029c3684 with catch @ 029c36b0 */
    FUN_028c25b8(PTR_DAT_06070f30);
    FUN_028c25b8(PTR_DAT_06070f38);
    FUN_028c25b8(PTR_DAT_06070f20);
    bRam000000000646d570 = 1;
  }
  lVar7 = *(long *)puVar6;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar6;
  }
  puVar5 = PTR_DAT_0606ff70;
  puVar4 = PTR_DAT_0606d950;
  if (**(char **)(lVar7 + 0xb8) == '\0') {
    return;
  }
  _GameCore_Scripts_Utilities_VersionChecker__CheckAppVersion_2d072c0(0);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar5 = PTR_DAT_0606d9b0;
  DG_Tweening_DOTween__SetTweensCapacity_2d49bd0(0xfa,0x13b,0);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  UnityEngine_Application__set_targetFrameRate_582f8dc(0x3c,0);
  UnityEngine_Input__set_multiTouchEnabled_58c276c(0,0);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d647 == '\0') {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    cRam000000000646d647 = '\x01';
  }
  lVar7 = *(long *)puVar5;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
  plVar13 = *(long **)(*(long *)(lVar7 + 0xb8) + 8);
  if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *plVar13;
  uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06070f30) {
        puVar8 = (undefined8 *)(lVar7 + (long)(*piVar12 + 3) * 0x10 + 0x138);
        goto LAB_029c3818;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_06070f30,3);
LAB_029c3818:
  puVar5 = PTR_DAT_06070f38;
  puVar4 = PTR_DAT_06070f28;
  (*(code *)*puVar8)(plVar13,4,puVar8[1]);
  lVar7 = *(long *)puVar6;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar6;
  }
  uVar14 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 8);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_Int32Enum____ctor_3688300(uVar9,param_1,*(undefined8 *)puVar5,0);
  lVar7 = System_Delegate__Combine_4ef94a4(uVar14,uVar9,0);
  if (lVar7 == 0) {
    plVar13 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 8);
    *plVar13 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar4;
    lVar10 = thunk_FUN_0287a254(lVar7,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar9);
    }
    plVar13 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 8);
    *plVar13 = lVar10;
    uVar9 = *(undefined8 *)puVar4;
    lVar10 = thunk_FUN_0287a254(lVar7,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar9);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar13 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar13 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

