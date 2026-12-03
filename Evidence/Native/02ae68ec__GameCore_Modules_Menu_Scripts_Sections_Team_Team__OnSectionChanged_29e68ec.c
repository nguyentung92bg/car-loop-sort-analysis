/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnSectionChanged
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnSectionChanged (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, int32_t from, int32_t to, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnSectionChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnSectionChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, int32_t from, int32_t to, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnSectionChanged_29e68ec
               (long *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined1 auStack_48 [8];
  
                    /* try { // try from 02ae68f4 to 02be68f7 has its CatchHandler @ 02ae6930 */
                    /* try { // try from 02ae68f8 to 02be68fb has its CatchHandler @ 02ae640c */
                    /* try { // try from 02ae68fc to 02be68ff has its CatchHandler @ 02ae6908 */
                    /* try { // try from 02ae6900 to 02be6957 has its CatchHandler @ 02ae640c */
                    /* catch() { ... } // from try @ 02ae68fc with catch @ 02ae6908 */
                    /* catch() { ... } // from try @ 02ae6818 with catch @ 02ae690c */
                    /* catch() { ... } // from try @ 02ae677c with catch @ 02ae6910 */
                    /* catch() { ... } // from try @ 02ae6748 with catch @ 02ae6914 */
  if ((bRam000000000646e033 & 1) == 0) {
                    /* catch() { ... } // from try @ 02ae67a0 with catch @ 02ae6918 */
                    /* catch() { ... } // from try @ 02ae6784 with catch @ 02ae691c */
                    /* catch() { ... } // from try @ 02ae6790 with catch @ 02ae6920 */
    FUN_028c25b8(PTR_DAT_06072a28);
                    /* catch() { ... } // from try @ 02ae675c with catch @ 02ae6924 */
                    /* catch() { ... } // from try @ 02ae6804 with catch @ 02ae6928 */
                    /* catch() { ... } // from try @ 02ae67f4 with catch @ 02ae692c */
    FUN_028c25b8(PTR_DAT_0606e0d8);
                    /* catch() { ... } // from try @ 02ae68f4 with catch @ 02ae6930 */
                    /* catch() { ... } // from try @ 02ae67b0 with catch @ 02ae6934 */
                    /* catch() { ... } // from try @ 02ae67d0 with catch @ 02ae6938 */
    FUN_028c25b8(PTR_DAT_060733d8);
                    /* catch() { ... } // from try @ 02ae67e4 with catch @ 02ae693c */
                    /* catch() { ... } // from try @ 02ae67d8 with catch @ 02ae6940 */
                    /* catch() { ... } // from try @ 02ae66b0 with catch @ 02ae6944 */
    FUN_028c25b8(PTR_DAT_060771c8);
                    /* catch() { ... } // from try @ 02ae670c with catch @ 02ae6948 */
    FUN_028c25b8(PTR_DAT_06078a60);
                    /* try { // try from 02ae6958 to 02be695b has its CatchHandler @ 02ae696c */
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02ae6958 with catch @ 02ae696c */
    FUN_028c25b8(PTR_DAT_06078a68);
    FUN_028c25b8(PTR_DAT_06078a70);
    bRam000000000646e033 = 1;
  }
  auStack_48[0] = 0;
  iVar4 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (iVar4 != param_3) {
    *(undefined1 *)((long)param_1 + 0x42) = 0;
  }
  puVar2 = PTR_DAT_060727c8;
                    /* try { // try from 02ae69ac to 02be69d3 has its CatchHandler @ 02ae69e8 */
  iVar4 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (iVar4 != param_3) {
    *(undefined1 *)((long)param_1 + 0x42) = 0;
  }
                    /* try { // try from 02ae69d4 to 02be69df has its CatchHandler @ 02ae640c */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606e0d8;
                    /* try { // try from 02ae69e0 to 02be69e7 has its CatchHandler @ 02ae69e8 */
  if (param_3 != 4) {
    if (cRam000000000646e0a5 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a5 = '\x01';
    }
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar2;
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x28);
    if ((lVar10 == 0) ||
       (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)PTR_DAT_06078a60),
       puVar1 = PTR_DAT_06072a28, lVar10 == 0)) goto LAB_02ae6f14;
    plVar6 = (long *)(lVar10 + 0x58);
    lVar10 = *plVar6;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a28);
    System_Action_bool____ctor_36874f8(uVar5,param_1,*(undefined8 *)PTR_DAT_06078a68,0);
    lVar10 = System_Delegate__Remove_4ef969c(lVar10,uVar5,0);
    if (lVar10 == 0) {
      lVar9 = 0;
      *plVar6 = 0;
    }
    else {
      uVar5 = *(undefined8 *)puVar1;
      lVar9 = thunk_FUN_0287a254(lVar10,uVar5);
      if (lVar9 == 0) goto LAB_02ae6e4c;
      *plVar6 = lVar9;
      uVar5 = *(undefined8 *)puVar1;
      lVar9 = thunk_FUN_0287a254(lVar10,uVar5);
      if (lVar9 == 0) goto LAB_02ae6e4c;
    }
    thunk_FUN_028d9024(plVar6,lVar9);
    puVar1 = PTR_DAT_0606e0d8;
    uVar13 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
                    /* try { // try from 02ae6cb4 to 02be6cdb has its CatchHandler @ 02ae6ec0 */
    System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)PTR_DAT_06078a70,0);
    plVar6 = (long *)System_Delegate__Remove_4ef969c(uVar13,uVar5,0);
    if (plVar6 == (long *)0x0) {
      plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
      *plVar7 = 0;
    }
    else {
      lVar10 = *(long *)puVar1;
      if (*plVar6 != lVar10) goto LAB_02ae6cfc;
      plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
      *plVar7 = (long)plVar6;
      if (*plVar6 != lVar10) goto LAB_02ae6cfc;
    }
                    /* try { // try from 02ae6d10 to 02be6d37 has its CatchHandler @ 02ae6ebc */
    thunk_FUN_028d9024(plVar7,plVar6);
    if (*(int *)(*(long *)PTR_DAT_060733d8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
    _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetLoadingState_29e7238(param_1,0);
                    /* try { // try from 02ae6d48 to 02be6d4b has its CatchHandler @ 02ae6eb8 */
    _GameCore_Modules_Menu_Scripts_Sections_Team_Team__HideConnectionError_29e72f0(param_1);
LAB_02ae6e80:
                    /* try { // try from 02ae6e80 to 02be6e83 has its CatchHandler @ 02ae6eb4 */
                    /* try { // try from 02ae6e84 to 02be6e87 has its CatchHandler @ 02ae6eb0 */
                    /* try { // try from 02ae6e88 to 02be6e8b has its CatchHandler @ 02ae69ec */
                    /* try { // try from 02ae6e8c to 02be6e8f has its CatchHandler @ 02ae6e9c */
    iVar4 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
                    /* try { // try from 02ae6e90 to 02be6ed3 has its CatchHandler @ 02ae69ec */
    if (iVar4 == param_2) {
                    /* catch() { ... } // from try @ 02ae6ddc with catch @ 02ae6e98 */
                    /* catch() { ... } // from try @ 02ae6e8c with catch @ 02ae6e9c */
      lVar10 = *param_1;
                    /* catch() { ... } // from try @ 02ae6db4 with catch @ 02ae6ea0 */
                    /* catch() { ... } // from try @ 02ae6dc0 with catch @ 02ae6ea4 */
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
                    /* catch() { ... } // from try @ 02ae6dcc with catch @ 02ae6ea8 */
                    /* catch() { ... } // from try @ 02ae6d74 with catch @ 02ae6eac */
      if (uVar11 != 0) {
                    /* catch() { ... } // from try @ 02ae6e84 with catch @ 02ae6eb0 */
                    /* catch() { ... } // from try @ 02ae6e80 with catch @ 02ae6eb4 */
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
                    /* catch() { ... } // from try @ 02ae6d48 with catch @ 02ae6eb8 */
                    /* catch() { ... } // from try @ 02ae6d10 with catch @ 02ae6ebc */
                    /* catch() { ... } // from try @ 02ae6cb4 with catch @ 02ae6ec0 */
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060771c8) {
                    /* catch() { ... } // from try @ 02ae6ed4 with catch @ 02ae6ee8 */
            puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 3) * 0x10 + 0x138);
            goto LAB_02ae6ef0;
          }
                    /* catch() { ... } // from try @ 02ae6d54 with catch @ 02ae6ec4 */
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
                    /* try { // try from 02ae6ed4 to 02be6ed7 has its CatchHandler @ 02ae6ee8 */
      puVar8 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060771c8,3);
LAB_02ae6ef0:
      (*(code *)*puVar8)(param_1,puVar8[1]);
    }
    return;
  }
                    /* catch() { ... } // from try @ 02ae69ac with catch @ 02ae69e8
                       catch() { ... } // from try @ 02ae69e0 with catch @ 02ae69e8 */
                    /* try { // try from 02ae69ec to 02be6cb3 has its CatchHandler @ 02ae69ec
                       catch() { ... } // from try @ 02ae69ec with catch @ 02ae69ec
                       catch() { ... } // from try @ 02ae6de4 with catch @ 02ae69ec
                       catch() { ... } // from try @ 02ae6e88 with catch @ 02ae69ec
                       catch() { ... } // from try @ 02ae6e90 with catch @ 02ae69ec
                       catch() { ... } // from try @ 02ae6f50 with catch @ 02ae69ec */
  uVar13 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
  puVar3 = PTR_DAT_06078a70;
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)PTR_DAT_06078a70,0);
  plVar6 = (long *)System_Delegate__Remove_4ef969c(uVar13,uVar5,0);
  if (plVar6 == (long *)0x0) {
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
    *plVar7 = 0;
  }
  else {
    lVar10 = *(long *)puVar1;
    if (*plVar6 != lVar10) goto LAB_02ae6cfc;
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
    *plVar7 = (long)plVar6;
    if (*plVar6 != lVar10) goto LAB_02ae6cfc;
  }
  thunk_FUN_028d9024(plVar7,plVar6);
  uVar13 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar3,0);
  plVar6 = (long *)System_Delegate__Combine_4ef94a4(uVar13,uVar5,0);
  if (plVar6 == (long *)0x0) {
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
    *plVar7 = 0;
  }
  else {
    lVar10 = *(long *)puVar1;
    if (*plVar6 != lVar10) {
LAB_02ae6cfc:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar6);
    }
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
    *plVar7 = (long)plVar6;
    if (*plVar6 != lVar10) goto LAB_02ae6cfc;
  }
  thunk_FUN_028d9024(plVar7,plVar6);
  _Project_Scripts_Backend_ServiceLocator__RetryFailedInitializations_2ca3878(0);
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar10 = *(long *)puVar2;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar2;
  }
  lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
  if ((lVar10 != 0) &&
     (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)PTR_DAT_06078700),
     lVar10 != 0)) {
    _Project_Scripts_Backend_Services_TeamService__TryToShowPendingKickMessage_2cc7264(lVar10,0);
    lVar10 = *param_1;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060771c8) {
                    /* try { // try from 02ae6d54 to 02be6d6b has its CatchHandler @ 02ae6ec4 */
          puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 2) * 0x10 + 0x138);
          goto LAB_02ae6d64;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060771c8,2);
LAB_02ae6d64:
    auStack_48[0] = (*(code *)*puVar8)(param_1,puVar8[1]);
                    /* try { // try from 02ae6d74 to 02be6d7f has its CatchHandler @ 02ae6eac */
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
    if (cRam000000000646e0a5 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a5 = '\x01';
    }
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar2;
    }
                    /* try { // try from 02ae6db4 to 02be6dbb has its CatchHandler @ 02ae6ea0 */
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x28);
                    /* try { // try from 02ae6dc0 to 02be6dcb has its CatchHandler @ 02ae6ea4 */
                    /* try { // try from 02ae6dcc to 02be6dd7 has its CatchHandler @ 02ae6ea8 */
    if ((lVar10 != 0) &&
       (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)PTR_DAT_06078a60),
       puVar2 = PTR_DAT_06072a28, lVar10 != 0)) {
                    /* try { // try from 02ae6ddc to 02be6de3 has its CatchHandler @ 02ae6e98 */
      plVar6 = (long *)(lVar10 + 0x58);
      lVar10 = *plVar6;
                    /* try { // try from 02ae6de4 to 02be6e7f has its CatchHandler @ 02ae69ec */
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a28);
      System_Action_bool____ctor_36874f8(uVar5,param_1,*(undefined8 *)PTR_DAT_06078a68,0);
      lVar10 = System_Delegate__Combine_4ef94a4(lVar10,uVar5,0);
      if (lVar10 == 0) {
        lVar9 = 0;
        *plVar6 = 0;
      }
      else {
        uVar5 = *(undefined8 *)puVar2;
        lVar9 = thunk_FUN_0287a254(lVar10,uVar5);
        if (lVar9 == 0) {
LAB_02ae6e4c:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar10,uVar5);
        }
        *plVar6 = lVar9;
        uVar5 = *(undefined8 *)puVar2;
        lVar9 = thunk_FUN_0287a254(lVar10,uVar5);
        if (lVar9 == 0) goto LAB_02ae6e4c;
      }
      thunk_FUN_028d9024(plVar6,lVar9);
      _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetPanelStates_29e6f18(param_1);
      (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
      goto LAB_02ae6e80;
    }
  }
LAB_02ae6f14:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

